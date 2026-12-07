/*
 * XREFs of ?OnSessionCreation@CSynchronizationManager@DirectComposition@@SAJXZ
 * Callers:
 *     DCompositionSessionInitialize
 * Callees:
 *     ??_GCSynchronizationManager@DirectComposition@@IEAAPEAXI@Z
 *     ?Initialize@CSynchronizationManager@DirectComposition@@IEAAJXZ
 *     DirectComposition::Memory::AllocateAndClear_1
 *     memset
 */

__int64 __fastcall DirectComposition::CSynchronizationManager::OnSessionCreation(__int64 a1)
{
  __int64 DCompSessionState; // rsi
  DirectComposition::CSynchronizationManager *v2; // rax
  DirectComposition::CSynchronizationManager *v3; // rbx
  int v4; // edi

  DCompSessionState = W32GetDCompSessionState(a1);
  v2 = (DirectComposition::CSynchronizationManager *)DirectComposition::Memory::AllocateAndClear_1(0x218uLL);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x218uLL);
    v4 = DirectComposition::CSynchronizationManager::Initialize(v3);
    if ( v4 < 0 )
    {
      DirectComposition::CSynchronizationManager::`scalar deleting destructor'((char **)v3);
    }
    else
    {
      *(_QWORD *)(DCompSessionState + 24) = v3;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v4;
}
