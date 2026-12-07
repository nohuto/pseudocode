/*
 * XREFs of DxgkCreateDoDPrimarySection
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

PVOID __fastcall DxgkCreateDoDPrimarySection(__int64 a1, unsigned int a2)
{
  int Section; // eax
  __int64 v4; // rbx
  PVOID v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+28h] [rbp-30h]
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a1 + 4) > a2 )
  {
    a2 = *(_DWORD *)(a1 + 4);
  }
  Object = 0LL;
  *(_DWORD *)a1 = a2;
  LODWORD(v8) = 0x8000000;
  v10 = a2;
  LODWORD(v7) = 4;
  Section = MmCreateSection((__int64)&Object, 0LL, 0LL, (__int64)&v10, v7, v8, 0LL, 0LL);
  if ( Section >= 0 )
  {
    v6 = Object;
    *(_QWORD *)(a1 + 8) = Object;
    ObfReferenceObject(v6);
    return Object;
  }
  else
  {
    v4 = Section;
    WdLogSingleEntry1(2LL, Section);
    WdLogGlobalForLineNumber = 205;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create section object for DoD primary backing store (Status = 0x%I64x).",
      v4,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
}
