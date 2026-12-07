/*
 * XREFs of CreateTokenManagerSessionGlobal
 * Callers:
 *     ??0DXGSESSIONDATA@@QEAA@K@Z
 * Callees:
 *     ??0CTokenManager@@AEAA@XZ
 *     ??_GCTokenManager@@AEAAPEAXI@Z
 *     ?Initialize@CTokenManager@@AEAAJXZ
 */

__int64 __fastcall CreateTokenManagerSessionGlobal(CTokenManager **a1)
{
  CTokenManager *Pool2; // rax
  int v3; // edi
  CTokenManager *v4; // rax
  CTokenManager *v5; // rbx

  Pool2 = (CTokenManager *)ExAllocatePool2(POOL_FLAG_PAGED, 0x158uLL, 'gsMT');
  if ( Pool2 && (v4 = CTokenManager::CTokenManager(Pool2), (v5 = v4) != 0LL) )
  {
    v3 = CTokenManager::Initialize(v4);
    if ( v3 < 0 )
    {
      CTokenManager::`scalar deleting destructor'(v5);
    }
    else
    {
      *a1 = v5;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v3;
}
