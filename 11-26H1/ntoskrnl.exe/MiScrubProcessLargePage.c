/*
 * XREFs of MiScrubProcessLargePage
 * Callers:
 *     MiScrubActiveLargePage
 * Callees:
 *     MiIdentifyPfnWrapper
 *     MiIsVadLargePrivate
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiScrubLargeMappedPage
 *     MiUnlockAndDereferenceVad
 *     MmIsUserAddress
 */

__int64 __fastcall MiScrubProcessLargePage(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v6; // rbx
  ULONG_PTR v7; // rax
  ULONG_PTR v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  void *Address; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0LL;
  Address = 0LL;
  if ( MiIdentifyPfnWrapper(48 * a2 - 0x220000000000LL, 0LL, (unsigned __int64 *)&v12) != MiPageSizes[a3] )
  {
    return 0LL;
  }
  v6 = v12;
  if ( (((unsigned __int8)v12 >> 4) & 7) != 6 )
  {
    return 0LL;
  }
  if ( (v12 & 0xF) != 0xD )
  {
    return 0LL;
  }
  if ( !MmIsUserAddress(Address) )
  {
    return 0LL;
  }
  if ( LODWORD(KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink) != ((v6 >> 9) & 0xFFFFFFFFFFFFLL) )
  {
    return 0LL;
  }
  v7 = MiObtainReferencedVadEx((unsigned __int64)Address, 0, &v14);
  v8 = v7;
  if ( !v7 )
  {
    return 0LL;
  }
  v9 = 0;
  MiReadVadFlags(v7);
  if ( (unsigned int)MiIsVadLargePrivate(v10) )
  {
    v9 = MiScrubLargeMappedPage(a1, a2, a3, (unsigned __int64 *)&v12);
  }
  MiUnlockAndDereferenceVad(v8);
  return v9;
}
