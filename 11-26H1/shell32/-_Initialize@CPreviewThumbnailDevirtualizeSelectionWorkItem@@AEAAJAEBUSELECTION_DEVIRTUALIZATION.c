/*
 * XREFs of ?_Initialize@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x180237FF4
 * Callers:
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1800E10AC (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::_Initialize(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct SELECTION_DEVIRTUALIZATION_PARAMS *a2)
{
  __int64 v4; // rcx

  *((_DWORD *)this + 23) = *(_DWORD *)a2;
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 26) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 27) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 28) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 16) = *((_QWORD *)a2 + 5);
  *((_DWORD *)this + 29) = *((_DWORD *)a2 + 14);
  v4 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 15) = v4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return CMarshaledInterface::Marshal(
           (__int64 *)this + 9,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           *((struct IUnknown **)a2 + 6),
           1);
}
