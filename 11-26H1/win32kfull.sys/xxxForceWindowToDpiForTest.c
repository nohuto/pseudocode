/*
 * XREFs of xxxForceWindowToDpiForTest
 * Callers:
 *     NtUserForceWindowToDpiForTest
 * Callees:
 *     BuildHwndList
 *     HMValidateHandleNoSecure
 *     xxxNotifyMonitorChanged
 */

_BOOL8 __fastcall xxxForceWindowToDpiForTest(__int64 a1, int a2)
{
  _OWORD *v4; // rbx
  _OWORD *v5; // rax
  unsigned int v6; // edx
  unsigned __int16 v7; // r12
  struct tagBWL *v8; // rax
  BOOL v9; // r14d
  _QWORD *i; // rsi
  __int64 v11; // rax
  __int64 v12; // rdi
  _DWORD *v13; // rax
  _DWORD *v14; // rcx

  v4 = (_OWORD *)Win32AllocPoolZInit(100LL, 1886872661LL);
  if ( v4 )
  {
    v5 = *(_OWORD **)(a1 + 288);
    *v4 = *v5;
    v4[1] = v5[1];
    v4[2] = v5[2];
    v4[3] = v5[3];
    v4[4] = v5[4];
    v4[5] = v5[5];
    *(_DWORD *)v4 = 1;
    v6 = (100 * a2 + 48) / 0x60u;
    *((_DWORD *)v4 + 1) = v6;
    *((_DWORD *)v4 + 2) = v6;
    *((_DWORD *)v4 + 3) = v6;
    *((_DWORD *)v4 + 4) = v6;
    v7 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 284LL);
    v8 = BuildHwndList((struct tagWND *)a1, 1LL, 0LL, 1LL);
    v9 = v8 != 0LL;
    if ( v8 )
    {
      *(_DWORD *)(a1 + 380) |= 0x40000u;
      for ( i = (_QWORD *)((char *)v8 + 32); *i != 1LL; ++i )
      {
        v11 = HMValidateHandleNoSecure(*i, 1);
        v12 = v11;
        if ( v11 )
        {
          *(_WORD *)(*(_QWORD *)(v11 + 40) + 284LL) = a2;
          v13 = *(_DWORD **)(v11 + 288);
          if ( v13 )
          {
            --*v13;
            v14 = *(_DWORD **)(v12 + 288);
            if ( !*v14 )
            {
              Win32FreePool(v14);
            }
          }
          *(_QWORD *)(v12 + 288) = v4;
          ++*(_DWORD *)v4;
        }
      }
    }
    if ( (*(_DWORD *)v4)-- == 1 )
    {
      Win32FreePool(v4);
    }
    xxxNotifyMonitorChanged((struct tagWND *)a1, 0LL, 0LL, v7);
  }
  else
  {
    return 0;
  }
  return v9;
}
