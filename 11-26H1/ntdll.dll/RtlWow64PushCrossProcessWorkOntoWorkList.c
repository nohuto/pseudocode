/*
 * XREFs of RtlWow64PushCrossProcessWorkOntoWorkList
 * Callers:
 *     <none>
 * Callees:
 *     RtlRaiseStatus
 */

char __fastcall RtlWow64PushCrossProcessWorkOntoWorkList(
        volatile signed __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 *a3)
{
  __int128 v5; // xmm0
  __int128 v6; // xmm2
  char v7; // si
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r8
  signed __int64 v10; // r12
  __int64 v11; // xmm1_8
  unsigned __int64 v12; // r8
  unsigned int v13; // r8d
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rcx
  __int64 v17; // rdi
  bool v18; // zf
  signed __int64 v19; // rax
  signed __int64 v21; // [rsp+28h] [rbp-A0h]
  char v22; // [rsp+E8h] [rbp+20h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v22 = 0;
  v9 = ((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL) + 0x4000;
  if ( v9 <= ((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL)
    || a2 + 40 < a2
    || a2 < ((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL)
    || a2 + 40 > v9 )
  {
LABEL_29:
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  v10 = *a1;
  v11 = 0LL;
  while ( 1 )
  {
    LODWORD(v21) = v10;
    if ( (int)v10 >= 0 )
    {
      v13 = v10 & 0x7FFFFFFF;
      if ( *(_DWORD *)(a2 + 4) == 8 )
      {
        if ( v13 )
        {
          v14 = *(_QWORD *)(a2 + 8);
          v15 = v14 + *(_QWORD *)(a2 + 16);
          if ( v15 >= v14 )
          {
            v8 = (unsigned __int64)a1 + v13;
            if ( v8 + 40 < v8
              || v8 < ((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL)
              || v8 + 40 > ((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL) + 0x4000 )
            {
              goto LABEL_29;
            }
            if ( *(_DWORD *)(v8 + 4) == 8 )
            {
              v16 = *(_QWORD *)(v8 + 8);
              v17 = *(_QWORD *)(v8 + 16);
              if ( v17 + v16 >= v16 && *(_QWORD *)(a2 + 8) == v17 + v16 )
              {
                if ( !v22 )
                {
                  v5 = *(_OWORD *)a2;
                  v6 = *(_OWORD *)(a2 + 16);
                  v11 = *(_QWORD *)(a2 + 32);
                  v22 = 1;
                }
                *(_DWORD *)a2 = *(_DWORD *)v8;
                *(_QWORD *)(a2 + 8) = v16;
                *(_QWORD *)(a2 + 16) = v15 - v16;
                v7 = 1;
              }
            }
          }
        }
      }
      if ( v7 )
      {
        v12 = v8;
      }
      else
      {
        *(_DWORD *)a2 = v13;
        v12 = 0LL;
      }
      LODWORD(v21) = (a2 - (_DWORD)a1) & 0x7FFFFFFF | v10 & 0x80000000;
    }
    else
    {
      v12 = a2;
    }
    HIDWORD(v21) = HIDWORD(v10) + 1;
    v19 = _InterlockedCompareExchange64(a1, v21, v10);
    v18 = v10 == v19;
    v10 = v19;
    if ( v18 )
    {
      break;
    }
    if ( v7 )
    {
      *(_OWORD *)a2 = v5;
      *(_OWORD *)(a2 + 16) = v6;
      *(_QWORD *)(a2 + 32) = v11;
      v7 = 0;
    }
  }
  *a3 = v12;
  return 1;
}
