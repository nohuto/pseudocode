/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z
 * Callees:
 *     ??$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionStateManager@@@12@XZ
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtensionStateManager::CreateInstance(
        const unsigned __int16 *a1,
        HSTRING a2,
        struct _GUID *a3,
        CExtensionStateManager **a4)
{
  unsigned __int16 *v6; // rdx
  CExtensionStateManager *v7; // rbx
  int v8; // edi
  CExtensionStateManager *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = (CExtensionStateManager *)a3;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionStateManager,>((__int64 *)&v10);
  v7 = v10;
  if ( v10 )
  {
    v8 = CExtensionStateManager::_Initialize(v10, v6, a2);
    if ( v8 >= 0 )
    {
      *a4 = v7;
      (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v7 + 8LL))(v7);
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragUIOverridePriv>::Release(
      (__int64)v7,
      (volatile int *)v6);
  }
  return (unsigned int)v8;
}
