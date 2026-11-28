/*
 * XREFs of ?_AddMeanData@CProgressTimer@@AEAAX_K@Z @ 0x18032B090
 * Callers:
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x18032BA70 (-_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CProgressTimer::_AddMeanData(CProgressTimer *this, __int64 a2)
{
  unsigned __int64 v3; // r11
  __int64 v5; // r9
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // rax

  v3 = 1LL;
  v5 = (*((_DWORD *)this + 2217) + 1) % 0x64u;
  v6 = *((_DWORD *)this + 2216);
  *((_DWORD *)this + 2217) = v5;
  if ( v6 >= 0x64 )
  {
    v11 = *((_QWORD *)this + 1109) - *((_QWORD *)this + v5 + 1008);
    if ( v11 + a2 >= v11 )
      *((_QWORD *)this + 1109) = v11 + a2;
  }
  else
  {
    v7 = v6 + 1;
    v8 = *((_QWORD *)this + 1109);
    *((_DWORD *)this + 2216) = v7;
    v9 = v8 + a2;
    if ( v8 + a2 >= v8 )
    {
      *((_QWORD *)this + 1109) = v9;
      if ( (unsigned int)v5 % 3 == 2 && v7 <= (int)v5 + 1 )
      {
        v10 = ((int)v5 - 2) / 3u;
        *((_QWORD *)this + 1109) = v9 - *((_QWORD *)this + v10 + 1008);
        *((_QWORD *)this + v10 + 1008) = 0LL;
        --*((_DWORD *)this + 2216);
      }
    }
  }
  if ( *((_QWORD *)this + 1109) / (unsigned __int64)*((unsigned int *)this + 2216) > 1 )
    v3 = *((_QWORD *)this + 1109) / (unsigned __int64)*((unsigned int *)this + 2216);
  v12 = *((unsigned int *)this + 2217);
  *((_QWORD *)this + 1110) = v3;
  *((_QWORD *)this + v12 + 1008) = a2;
}
