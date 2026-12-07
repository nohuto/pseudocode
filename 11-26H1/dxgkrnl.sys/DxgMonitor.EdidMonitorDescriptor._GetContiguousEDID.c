/*
 * XREFs of ?_GetContiguousEDID@EdidMonitorDescriptor@DxgMonitor@@AEBAXIPEAIPEAE@Z
 * Callers:
 *     ?GetRawDescriptor@EdidMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 * Callees:
 *     <none>
 */

void __fastcall DxgMonitor::EdidMonitorDescriptor::_GetContiguousEDID(
        DxgMonitor::EdidMonitorDescriptor *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  __int64 v6; // r10
  __int64 v7; // rcx
  __int64 v8; // rcx
  _OWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx

  v6 = 0LL;
  while ( 1 )
  {
    if ( !(_DWORD)v6 )
    {
      v9 = 0LL;
      v11 = **((_QWORD **)this + 3);
      if ( *(_QWORD *)(v11 + 16) >= 0x80uLL )
      {
        v9 = (_OWORD *)(v11 + 24);
      }
      goto LABEL_7;
    }
    if ( (unsigned int)v6 >= *((_DWORD *)this + 4) )
    {
      break;
    }
    v7 = *((_QWORD *)this + 3);
    if ( !v7 )
    {
      break;
    }
    v8 = *(_QWORD *)(v7 + 8 * v6);
    if ( *(_QWORD *)(v8 + 16) < 0x80uLL )
    {
      break;
    }
    v9 = (_OWORD *)(v8 + 24);
LABEL_7:
    if ( v9 )
    {
      v10 = (unsigned int)((_DWORD)v6 << 7);
      if ( (int)v10 + 128 <= a2 )
      {
        v6 = (unsigned int)(v6 + 1);
        *(_OWORD *)&a4[v10] = *v9;
        *(_OWORD *)&a4[v10 + 16] = v9[1];
        *(_OWORD *)&a4[v10 + 32] = v9[2];
        *(_OWORD *)&a4[v10 + 48] = v9[3];
        *(_OWORD *)&a4[v10 + 64] = v9[4];
        *(_OWORD *)&a4[v10 + 80] = v9[5];
        *(_OWORD *)&a4[v10 + 96] = v9[6];
        *(_OWORD *)&a4[v10 + 112] = v9[7];
        if ( (unsigned int)v6 < 0x37 )
        {
          continue;
        }
      }
    }
    break;
  }
  *a3 = (_DWORD)v6 << 7;
}
