/*
 * XREFs of PnpLocationInterfaceGetLocationStrings @ 0x14000B6B0
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfExW @ 0x14000B7E0 (RtlStringCchPrintfExW.c)
 */

__int64 __fastcall PnpLocationInterfaceGetLocationStrings(__int64 a1, wchar_t **a2)
{
  size_t v2; // rbx
  bool v3; // zf
  __int64 v5; // rdx
  __int64 v7; // rcx
  wchar_t *Pool2; // rdi
  NTSTATUS v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-28h]
  size_t pcchRemaining; // [rsp+60h] [rbp+8h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = 12LL;
  v3 = *(_DWORD *)(a1 + 8) == 0;
  pcchRemaining = 12LL;
  v5 = 12LL;
  ppszDestEnd = 0LL;
  if ( v3 )
  {
    v2 = 22LL;
    pcchRemaining = 22LL;
    v5 = 22LL;
  }
  v7 = 256LL;
  if ( ExDefaultNonPagedPoolType == 1 )
    v7 = 64LL;
  Pool2 = (wchar_t *)ExAllocatePool2(v7, 2 * v5, 1130525525LL);
  if ( Pool2 )
  {
    v9 = RtlStringCchPrintfExW(Pool2, v2, &ppszDestEnd, &pcchRemaining, 0x200u, L"USBMI(%d)", *(_DWORD *)(a1 + 8));
    if ( v9 >= 0
      && (*(_DWORD *)(a1 + 8)
       || (LODWORD(v11) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 144LL),
           v9 = RtlStringCchPrintfExW(ppszDestEnd + 1, pcchRemaining - 1, 0LL, &pcchRemaining, 0x200u, L"USB(%d)", v11),
           v9 >= 0)) )
    {
      *a2 = Pool2;
    }
    else
    {
      ExFreePoolWithTag(Pool2, 0x43627355u);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
