/*
 * XREFs of ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ
 * Callers:
 *     SetPositionItemsPoints
 * Callees:
 *     ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z
 *     ?_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CItemPositioning::AddDragPointsToDataObj(CItemPositioning *this)
{
  unsigned int v2; // eax
  struct tagPOINT *v3; // rax
  struct tagPOINT *v4; // rdi
  __int64 i; // r9

  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, 0LL)
    || *((_DWORD *)this + 6) == 1 )
  {
    v2 = *((_DWORD *)this + 6);
    if ( v2 < 0x64 )
    {
      v3 = (struct tagPOINT *)GlobalAlloc(0x40u, 8LL * (v2 + 1));
      v4 = v3;
      if ( v3 )
      {
        if ( !(unsigned int)CItemPositioning::_ComputeOffsets((struct tagPOINT **)this, v3) )
        {
          goto LABEL_9;
        }
        for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
        {
          v4[i + 1].x -= **((_DWORD **)this + 5);
          v4[i + 1].y -= *(_DWORD *)(*((_QWORD *)this + 5) + 4LL);
        }
        CItemPositioning::_ScaleIfNeeded(this, v4 + 1);
        if ( (int)DataObj_SetGlobalWithIndex(*((struct IDataObject **)this + 4), word_180723ED0, v4) < 0 )
        {
LABEL_9:
          GlobalFree(v4);
        }
      }
    }
  }
}
