/*
 * XREFs of _lambda_5ef82f1341bec660ac8d1a696de4a81a_::_lambda_5ef82f1341bec660ac8d1a696de4a81a_ @ 0x18030D980
 * Callers:
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x18030E848 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_5ef82f1341bec660ac8d1a696de4a81a_::_lambda_5ef82f1341bec660ac8d1a696de4a81a_(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_BYTE *)a1 = *a2;
  result = a1;
  *(_QWORD *)(a1 + 8) = a3;
  return result;
}
