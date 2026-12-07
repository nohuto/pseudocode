/*
 * XREFs of KasanWrapperRtlRestoreContext
 * Callers:
 *     RtlRestoreContext
 * Callees:
 *     KasanMarkAddressValidNoInline
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 */

char __fastcall KasanWrapperRtlRestoreContext(__int64 a1)
{
  int v1; // eax
  char *CurrentStackPointer; // rax
  unsigned __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+58h] [rbp+20h] BYREF

  LOBYTE(v1) = 0;
  v6 = 0;
  BugCheckParameter3 = 0LL;
  v5[0] = 0LL;
  if ( byte_140FC9B48 )
  {
    v1 = *(_DWORD *)(a1 + 48) & 0x100001;
    if ( v1 == 1048577 )
    {
      if ( KeQueryCurrentStackInformationEx(*(_QWORD *)(a1 + 152), &v6, (char **)&BugCheckParameter3, v5) == 1
        && v6
        && v6 != 5
        && v6 != 7
        && v6 != 8
        && byte_140FC9B48
        && v6 != 9 )
      {
        KasanMarkAddressValidNoInline(BugCheckParameter3, *(_QWORD *)(a1 + 152) - BugCheckParameter3);
      }
      CurrentStackPointer = KeGetCurrentStackPointer();
      LOBYTE(v1) = KeQueryCurrentStackInformationEx(
                     (unsigned __int64)CurrentStackPointer,
                     &v6,
                     (char **)&BugCheckParameter3,
                     v5);
      if ( byte_140FC9B48 && (_BYTE)v1 == 1 && v6 == 10 )
      {
        LOBYTE(v1) = (unsigned __int8)KasanMarkAddressValidNoInline(BugCheckParameter3, v5[0] - BugCheckParameter3);
      }
    }
  }
  return v1;
}
