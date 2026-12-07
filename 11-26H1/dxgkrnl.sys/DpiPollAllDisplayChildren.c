/*
 * XREFs of DpiPollAllDisplayChildren
 * Callers:
 *     DpiAcpiHandleAcpiEvent
 * Callees:
 *     DpiFdoIsPostDevice
 *     DpiPollDisplayChildren
 */

void __fastcall DpiPollAllDisplayChildren(__int64 a1, __int128 *a2)
{
  __int64 v2; // rbx
  char v3; // si
  __int64 v5; // rdi
  __int64 *v6; // rdx
  __int64 *v7; // r8
  __int64 v8; // rcx
  __int64 *v9; // rdi
  __int64 v10; // rcx

  v2 = qword_14016AEC8;
  v3 = 0;
  v5 = qword_14016AEC8;
  if ( *(_QWORD *)v5 != v5 )
  {
    do
    {
      if ( v3 )
      {
        break;
      }
      KeWaitForSingleObject((PVOID)(v5 + 72), Executive, 0, 0, 0LL);
      v6 = *(__int64 **)(v5 + 56);
      v7 = v6;
      if ( (__int64 *)*v6 != v6 )
      {
        while ( *((_DWORD *)v6 + 4) != 1953656900
             || *((_DWORD *)v6 + 5) != 2
             || !*((_DWORD *)v6 + 677)
             || !DpiFdoIsPostDevice(v6[3]) )
        {
          v6 = (__int64 *)*v6;
          if ( (__int64 *)*v6 == v7 )
          {
            goto LABEL_11;
          }
        }
        DpiPollDisplayChildren(v8, 6u, a2);
        v3 = 1;
      }
LABEL_11:
      KeReleaseMutex((PRKMUTEX)(v5 + 72), 0);
      v5 = *(_QWORD *)v5;
      v2 = qword_14016AEC8;
    }
    while ( *(_QWORD *)v5 != qword_14016AEC8 );
    if ( *(_QWORD *)v2 != v2 )
    {
      do
      {
        KeWaitForSingleObject((PVOID)(v2 + 72), Executive, 0, 0, 0LL);
        v9 = *(__int64 **)(v2 + 56);
        if ( (__int64 *)*v9 != v9 )
        {
          do
          {
            if ( *((_DWORD *)v9 + 4) == 1953656900
              && *((_DWORD *)v9 + 5) == 2
              && *((_DWORD *)v9 + 677)
              && !DpiFdoIsPostDevice(v9[3]) )
            {
              DpiPollDisplayChildren(v10, 6u, a2);
            }
            v9 = (__int64 *)*v9;
          }
          while ( *v9 != *(_QWORD *)(v2 + 56) );
        }
        KeReleaseMutex((PRKMUTEX)(v2 + 72), 0);
        v2 = *(_QWORD *)v2;
      }
      while ( *(_QWORD *)v2 != qword_14016AEC8 );
    }
  }
}
