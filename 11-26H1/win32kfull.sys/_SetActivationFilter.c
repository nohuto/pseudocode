/*
 * XREFs of _SetActivationFilter
 * Callers:
 *     NtUserSetActivationFilter
 * Callees:
 *     _FindActivationFilterWindow
 */

__int64 __fastcall SetActivationFilter(__int64 a1, int a2)
{
  _QWORD *ActivationFilterWindow; // rax
  unsigned int v5; // edi
  _QWORD *v6; // rbx
  __int64 v7; // rax
  bool v8; // zf
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  ActivationFilterWindow = FindActivationFilterWindow(a1);
  v5 = 0;
  v6 = ActivationFilterWindow;
  if ( a2 )
  {
    if ( !ActivationFilterWindow )
    {
      v7 = Win32AllocPoolZInit(32LL, 1869443925LL);
      v6 = (_QWORD *)v7;
      if ( v7 )
      {
        v12[1] = a1;
        v12[0] = v7 + 16;
        HMAssignmentLock((__int64)v12, 0LL);
        v10 = *(_QWORD *)(a1 + 24) + 5464LL;
        v11 = *(_QWORD *)v10;
        if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 )
        {
          __fastfail(3u);
        }
        *v6 = v11;
        v6[1] = v10;
        *(_QWORD *)(v11 + 8) = v6;
        *(_QWORD *)v10 = v6;
        goto LABEL_9;
      }
    }
  }
  v8 = v6 == 0LL;
  if ( v6 )
  {
LABEL_9:
    *((_DWORD *)v6 + 6) = a2;
    v8 = v6 == 0LL;
  }
  LOBYTE(v5) = !v8;
  return v5;
}
