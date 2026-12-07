/*
 * XREFs of TxfOpenNamedAttribute
 * Callers:
 *     TxfOpenFileCheckId
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall TxfOpenNamedAttribute(__int64 a1, __int64 a2, WCHAR *a3, __int16 a4, HANDLE *a5, PVOID *Object)
{
  __int64 v10; // r14
  char v11; // r12
  __int64 v12; // r15
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int16 *v15; // rax
  __int64 v16; // rbx
  UNICODE_STRING v18; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v19[12]; // [rsp+80h] [rbp-88h] BYREF

  v18 = 0LL;
  memset(v19, 0, 0x58uLL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v10 + 96), 0);
  v11 = 1;
  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  v12 = v10;
  v18.MaximumLength = 2 * a4;
  v18.Length = 2 * a4;
  v18.Buffer = a3;
  if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 128LL, &v18, 0LL, 0, 0LL, 0, (__int64)v19) )
  {
    v15 = NtfsCreateScb(a1, v10, 128, &v18, 0, 0LL, 0LL);
    v16 = (__int64)v15;
    if ( v15 )
    {
      *a5 = NtfsCreateInternalAttributeStream(a1, (__int64)v15, 0, 2u, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v16 + 200) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, v16, 0LL);
    }
    NtfsReleaseFcbEx(a1, v10, 0);
    v12 = 0LL;
    NtfsReleaseVcb(a1, *(_QWORD *)(v10 + 96));
    v11 = 0;
    ObReferenceObjectByHandle(*a5, 0, (POBJECT_TYPE)IoFileObjectType, 0, Object, 0LL);
    v14 = IoCopyDeviceObjectHint(a2, (__int64)*Object);
    ObfDereferenceObject(*Object);
  }
  else
  {
    v14 = -1073741772;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x270124u);
    }
  }
  NtfsCleanupAttributeContext(v13, v19);
  if ( v12 )
  {
    NtfsReleaseFcbEx(a1, v12, 0);
  }
  if ( v11 )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(v10 + 96));
  }
  return v14;
}
