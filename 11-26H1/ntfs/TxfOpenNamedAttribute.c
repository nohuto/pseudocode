/*
 * XREFs of TxfOpenNamedAttribute @ 0x140102E98
 * Callers:
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall TxfOpenNamedAttribute(__int64 a1, __int64 a2, WCHAR *a3, __int16 a4, HANDLE *a5, PVOID *Object)
{
  __int64 v10; // r14
  char v11; // r12
  __int64 v12; // r15
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 Scb; // rbx
  __int64 v16; // r9
  UNICODE_STRING v18; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v19[96]; // [rsp+80h] [rbp-88h] BYREF

  v18 = 0LL;
  memset(v19, 0, 0x58uLL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v10 + 96), 0LL);
  v11 = 1;
  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  v12 = v10;
  v18.MaximumLength = 2 * a4;
  v18.Length = 2 * a4;
  v18.Buffer = a3;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v10, &v18, 0LL, 0, 0LL, 0, (__int64)v19) )
  {
    Scb = NtfsCreateScb(a1, v10, 128, (unsigned int)&v18, 0, 0LL, 0LL);
    if ( Scb )
      *a5 = (HANDLE)NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    if ( (*(_DWORD *)(Scb + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, 0LL, v16);
    NtfsReleaseFcbEx(a1, v10, 0);
    v12 = 0LL;
    NtfsReleaseVcb(a1, *(_QWORD *)(v10 + 96));
    v11 = 0;
    ObReferenceObjectByHandle(*a5, 0, (POBJECT_TYPE)IoFileObjectType, 0, Object, 0LL);
    v14 = IoCopyDeviceObjectHint(a2, *Object);
    ObfDereferenceObject(*Object);
  }
  else
  {
    v14 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x270124u);
  }
  NtfsCleanupAttributeContext(v13, v19);
  if ( v12 )
    NtfsReleaseFcbEx(a1, v12, 0);
  if ( v11 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v10 + 96));
  return v14;
}
