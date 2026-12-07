/*
 * XREFs of RawCreate
 * Callers:
 *     RawDispatch
 * Callees:
 *     ExAcquireFastMutex
 *     IoCheckLinkShareAccess
 *     IofCompleteRequest
 *     IoSetLinkShareAccess
 *     KeReleaseGuardedMutex
 *     RawInitiateDeleteVolume
 */

__int64 __fastcall RawCreate(PFSRTL_ADVANCED_FCB_HEADER AdvancedHeader, PIRP Irp, __int64 a3)
{
  _FAST_MUTEX *v3; // r12
  struct _FILE_OBJECT *v7; // r8
  int v8; // ecx
  int v9; // eax
  ULONG v10; // r14d
  ACCESS_MASK v11; // r15d
  bool v12; // zf
  int v13; // esi
  void **FileContextSupportPointer; // rax

  v3 = (_FAST_MUTEX *)&AdvancedHeader[2];
  ExAcquireFastMutex((PKGUARDED_MUTEX)&AdvancedHeader[2]);
  v7 = *(struct _FILE_OBJECT **)(a3 + 48);
  if ( v7 && (v7->FileName.Length || v7->RelatedFileObject)
    || (v8 = *(_DWORD *)(a3 + 16), HIBYTE(v8) != 1)
    || (v8 & 1) != 0 )
  {
    v13 = -1073741811;
    goto LABEL_19;
  }
  v9 = *(_DWORD *)&AdvancedHeader[1].NodeTypeCode;
  if ( (v9 & 1) != 0 )
  {
    v13 = -1073741790;
    goto LABEL_19;
  }
  if ( (v9 & 2) != 0 )
  {
    v13 = -1073741202;
    goto LABEL_19;
  }
  v10 = *(unsigned __int16 *)(a3 + 26);
  v11 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 16LL);
  v12 = *(_DWORD *)&AdvancedHeader[1].Flags == 0;
  if ( *(_DWORD *)&AdvancedHeader[1].Flags )
  {
    v13 = IoCheckLinkShareAccess(v11, v10, v7, (PSHARE_ACCESS)((char *)&AdvancedHeader[1].Resource + 4), 0LL, 1u);
    if ( v13 >= 0 )
    {
      v12 = *(_DWORD *)&AdvancedHeader[1].Flags == 0;
      goto LABEL_11;
    }
LABEL_19:
    Irp->IoStatus.Information = 0LL;
    goto LABEL_14;
  }
LABEL_11:
  if ( v12 )
  {
    IoSetLinkShareAccess(
      v11,
      v10,
      *(PFILE_OBJECT *)(a3 + 48),
      (PSHARE_ACCESS)((char *)&AdvancedHeader[1].Resource + 4),
      0LL,
      0);
  }
  v13 = 0;
  FileContextSupportPointer = AdvancedHeader[1].FileContextSupportPointer;
  *(_QWORD *)&AdvancedHeader[1].Flags = _mm_add_epi32(
                                          _mm_loadl_epi64((const __m128i *)&AdvancedHeader[1].Flags),
                                          (__m128i)_xmm).m128i_u64[0];
  *(_QWORD *)(*(_QWORD *)(a3 + 48) + 16LL) = FileContextSupportPointer;
  Irp->IoStatus.Information = 1LL;
  *(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) |= 8u;
  *(_QWORD *)(*(_QWORD *)(a3 + 48) + 24LL) = AdvancedHeader;
LABEL_14:
  if ( *(_DWORD *)&AdvancedHeader[1].Flags || !RawInitiateDeleteVolume(AdvancedHeader, 0, 1) )
  {
    KeReleaseGuardedMutex(v3);
  }
  Irp->IoStatus.Status = v13;
  IofCompleteRequest(Irp, 1);
  return (unsigned int)v13;
}
