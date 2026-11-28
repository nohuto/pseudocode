/*
 * XREFs of OpenClassesRootInternal @ 0x18004DD70
 * Callers:
 *     LocalOpenClassesRoot @ 0x1800C3860 (LocalOpenClassesRoot.c)
 *     ExtractClassKey @ 0x1800C3E40 (ExtractClassKey.c)
 * Callees:
 *     OpenCombinedClassesRoot @ 0x18004DE8C (OpenCombinedClassesRoot.c)
 *     Wow64NtCreateKey @ 0x18004E5C4 (Wow64NtCreateKey.c)
 *     InitSecurityAcls @ 0x18004F844 (InitSecurityAcls.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800787B4 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall OpenClassesRootInternal(__int64 a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  int inited; // eax
  PVOID v8; // rsi
  NTSTATUS v9; // edi
  int v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h]
  const wchar_t *v13; // [rsp+50h] [rbp-20h]
  int v14; // [rsp+58h] [rbp-18h]
  PVOID v15; // [rsp+60h] [rbp-10h]
  __int64 v16; // [rsp+68h] [rbp-8h]
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  P = 0LL;
  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent() || !(unsigned int)TermsrvOpenUserClasses(a2, a3) )
    *a3 = 0LL;
  if ( *a3 )
  {
    v9 = (int)P;
  }
  else
  {
    inited = InitSecurityAcls(&P);
    v8 = P;
    v9 = inited;
    if ( inited >= 0 )
    {
      v9 = OpenCombinedClassesRoot(a2, a3, a4);
      if ( v9 < 0 )
      {
        v11 = 48;
        v13 = L"DD";
        v12 = 0LL;
        v14 = 64;
        v15 = v8;
        v16 = 0LL;
        v9 = Wow64NtCreateKey(a3, a2, &v11);
      }
    }
    if ( v8 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return RtlNtStatusToDosError(v9);
}
