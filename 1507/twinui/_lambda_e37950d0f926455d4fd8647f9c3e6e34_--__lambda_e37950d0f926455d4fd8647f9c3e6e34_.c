/*
 * XREFs of _lambda_e37950d0f926455d4fd8647f9c3e6e34_::__lambda_e37950d0f926455d4fd8647f9c3e6e34_ @ 0x1803FFD8C
 * Callers:
 *     _CCachedFileUpdateManager::UpdateFilesAsync_::_1_::dtor$1 @ 0x18040C84C (_CCachedFileUpdateManager--UpdateFilesAsync_--_1_--dtor$1.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_e37950d0f926455d4fd8647f9c3e6e34_::__lambda_e37950d0f926455d4fd8647f9c3e6e34_(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
