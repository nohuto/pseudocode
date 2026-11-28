/*
 * XREFs of PciConstructMessageString @ 0x14009E310
 * Callers:
 *     PciQueryDeviceText @ 0x14009E0CC (PciQueryDeviceText.c)
 * Callees:
 *     RtlStringCbCopyNExW @ 0x140018A18 (RtlStringCbCopyNExW.c)
 *     RtlStringCbPrintfW @ 0x14001A584 (RtlStringCbPrintfW.c)
 *     RtlStringCbCatW @ 0x14001A924 (RtlStringCbCatW.c)
 */

__int64 __fastcall PciConstructMessageString(unsigned int a1, const wchar_t *a2, wchar_t **a3)
{
  size_t v3; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v8; // rdi
  NTSTATUS v9; // ebx
  __int64 v11; // rax
  ULONG v12; // [rsp+30h] [rbp-38h]
  size_t cbDest; // [rsp+78h] [rbp+10h] BYREF
  NTSTRSAFE_PWSTR pszDest; // [rsp+88h] [rbp+20h] BYREF

  v3 = PciRegistryPath.Length + 24LL;
  pszDest = 0LL;
  cbDest = v3;
  if ( a2 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a2[v11] );
    v3 += 2 * v11;
    cbDest = v3;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(256LL, v3, 1114202960LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    v9 = RtlStringCbCopyNExW(Pool2, v3, PciRegistryPath.Buffer, PciRegistryPath.Length, &pszDest, &cbDest, v12);
    if ( v9 < 0
      || (v9 = RtlStringCbPrintfW(pszDest, cbDest, L",%d", a1), v9 < 0)
      || a2 && (v9 = RtlStringCbCatW(pszDest, cbDest, a2), v9 < 0) )
    {
      ExFreePoolWithTag(v8, 0x42696350u);
    }
    else
    {
      *a3 = v8;
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
