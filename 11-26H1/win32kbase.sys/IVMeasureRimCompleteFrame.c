/*
 * XREFs of ?IVMeasureRimCompleteFrame@@YAJPEAURIMCOMPLETEFRAME@@PEAUCPointerInputFrame@@U_UNICODE_STRING@@AEAVCIVTouchSerializer@@@Z
 * Callers:
 *     ?SendTouchInput@Pointer@IVRootDeliver@@YAJAEAUCContainerPointerInput@@@Z
 * Callees:
 *     ?Serialize@CIVSerializer@@IEAAJAEAU_UNICODE_STRING@@AEBU2@_N@Z
 *     ?Serialize@CIVSerializer@@IEAAJPEAPEAXQEAX_K_N@Z
 *     ?Serialize@CIVTouchSerializer@@QEAAJPEAPEAU_IVRIMPOINTERRAWDATA@@PEBUCPointerRawData@@K_N@Z
 */

__int64 __fastcall IVMeasureRimCompleteFrame(
        struct RIMCOMPLETEFRAME *a1,
        const struct CPointerRawData **a2,
        struct _UNICODE_STRING *a3,
        struct CIVTouchSerializer *a4)
{
  __int64 v4; // rsi
  __int64 result; // rax

  v4 = *((_QWORD *)a4 + 2);
  result = CIVSerializer::Serialize(a4, (struct _UNICODE_STRING *)v4, a3, 1);
  if ( (int)result >= 0 )
  {
    result = CIVTouchSerializer::Serialize(
               a4,
               (struct _IVRIMPOINTERRAWDATA **)(v4 + 208),
               a2[29],
               *((_DWORD *)a1 + 7),
               1);
    if ( (int)result >= 0 )
    {
      return CIVSerializer::Serialize(a4, (void **)(v4 + 216), *((void *const *)a1 + 29), 176 * *((_DWORD *)a1 + 6), 1);
    }
  }
  return result;
}
