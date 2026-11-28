/*
 * XREFs of NlsDispatchAnsiEnumProc @ 0x1800A0940
 * Callers:
 *     Internal_EnumUILanguages @ 0x180051830 (Internal_EnumUILanguages.c)
 *     EnumDateTime @ 0x180056858 (EnumDateTime.c)
 *     Internal_EnumCalendarInfo @ 0x18005CCB0 (Internal_EnumCalendarInfo.c)
 *     Internal_EnumSystemLanguageGroups @ 0x180071E00 (Internal_EnumSystemLanguageGroups.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800A03C0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800A06B0 (Internal_EnumSystemCodePages.c)
 * Callees:
 *     NlsGetACPFromLocale @ 0x180019020 (NlsGetACPFromLocale.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800A0ACC (NlsEnumUnicodeToAnsi.c)
 */

__int64 __fastcall NlsDispatchAnsiEnumProc(
        __int64 a1,
        __int64 (__fastcall *a2)(PVOID),
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        int a9)
{
  PVOID v10; // r14
  unsigned int v12; // esi
  __int64 ACPFromLocale; // rax
  __int64 v14; // rdi
  PVOID v16; // rdi
  unsigned int v17; // eax
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  PVOID v19; // [rsp+38h] [rbp-8h] BYREF

  P = 0LL;
  v10 = 0LL;
  v19 = 0LL;
  v12 = 0;
  ACPFromLocale = NlsGetACPFromLocale(a1, a3);
  v14 = ACPFromLocale;
  if ( !ACPFromLocale || !(unsigned int)NlsEnumUnicodeToAnsi(ACPFromLocale, a4, &P) )
    return 0LL;
  if ( a5 )
  {
    if ( !(unsigned int)NlsEnumUnicodeToAnsi(v14, a5, &v19) )
    {
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0LL;
    }
    v10 = v19;
  }
  v16 = P;
  switch ( a9 )
  {
    case 0:
      v17 = a2(P);
      goto LABEL_19;
    case 1:
      v17 = ((__int64 (__fastcall *)(PVOID, _QWORD))a2)(P, a6);
      goto LABEL_19;
    case 2:
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, PVOID, __int64))a2)(a6, a7, P, a8);
      goto LABEL_19;
    case 3:
      v17 = ((__int64 (__fastcall *)(_QWORD, PVOID, PVOID, _QWORD, __int64))a2)(a6, P, v10, a7, a8);
      goto LABEL_19;
    case 4:
      v17 = ((__int64 (__fastcall *)(PVOID, __int64))a2)(P, a8);
LABEL_19:
      v12 = v17;
      break;
  }
  if ( v16 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v10 = v19;
  }
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
  return v12;
}
