/*
 * XREFs of EditionCreateDesktopEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 *     UserSetLastError
 *     xxxCreateDesktopEx
 */

HANDLE __fastcall EditionCreateDesktopEntryPoint(
        volatile void *Address,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6)
{
  __int64 v10; // rax
  ULONG v11; // ecx
  NTSTATUS Desktop; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  HANDLE v15; // rbx
  HANDLE v17[3]; // [rsp+40h] [rbp-18h] BYREF

  v17[0] = 0LL;
  v10 = EnterCrit(0LL, 0LL);
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*(_QWORD *)(v10 + 456), 64LL) )
  {
    v11 = 5;
LABEL_9:
    UserSetLastError(v11);
    goto LABEL_10;
  }
  if ( a4 > 1 || a2 || a3 )
  {
    v11 = 87;
    goto LABEL_9;
  }
  v17[1] = (HANDLE)1;
  ProbeForRead(Address, 1uLL, 4u);
  Desktop = xxxCreateDesktopEx((__int64)Address, a4, a5, a6, v17, 0);
  if ( Desktop < 0 )
  {
    v17[0] = 0LL;
    v11 = RtlNtStatusToDosError(Desktop);
    goto LABEL_9;
  }
LABEL_10:
  v15 = v17[0];
  UserSessionSwitchLeaveCrit(v14, v13);
  return v15;
}
