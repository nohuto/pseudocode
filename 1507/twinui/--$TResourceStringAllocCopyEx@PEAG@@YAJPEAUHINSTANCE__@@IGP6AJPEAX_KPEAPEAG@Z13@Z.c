/*
 * XREFs of ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18053BC98
 * Callers:
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180272350 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802754C4 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_InitViews@CViewFramework@@AEAAJXZ @ 0x18027BE0C (-_InitViews@CViewFramework@@AEAAJXZ.c)
 *     ?GetEmptyViewText@CPickerController@@UEAAJPEAPEAG@Z @ 0x180414D40 (-GetEmptyViewText@CPickerController@@UEAAJPEAPEAG@Z.c)
 *     ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x18051D8AC (-RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z.c)
 *     SHFormatResMessageArgAllocVA @ 0x1805319C0 (SHFormatResMessageArgAllocVA.c)
 *     ResourceStringCoAllocFormatMessageVA @ 0x18053BE44 (ResourceStringCoAllocFormatMessageVA.c)
 *     ?_IsDefaultNameFormatSupported@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@PEBG1@Z @ 0x18055649C (-_IsDefaultNameFormatSupported@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@PEBG1@Z.c)
 *     ?_IsMultiLineFormat@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@_N@Z @ 0x18055659C (-_IsMultiLineFormat@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@_N@Z.c)
 *     GetStartHeaderInfo @ 0x18057802C (GetStartHeaderInfo.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ResourceStringFindAndSizeEx @ 0x18053BF44 (ResourceStringFindAndSizeEx.c)
 */

__int64 __fastcall TResourceStringAllocCopyEx<unsigned short *>(
        HMODULE a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 (__fastcall *a4)(__int64, size_t, void **),
        __int64 a5,
        void *a6)
{
  _QWORD *v6; // rsi
  int v8; // ebx
  size_t v9; // rdi
  void *Src; // [rsp+30h] [rbp-28h]
  unsigned __int16 v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = a3;
  v6 = a6;
  *(_QWORD *)a6 = 0LL;
  v8 = ResourceStringFindAndSizeEx(a1, (__int64)&v12);
  if ( v8 >= 0 )
  {
    v9 = 2LL * v12;
    v8 = a4(a5, v9 + 2, &a6);
    if ( v8 >= 0 )
    {
      memcpy_0(a6, Src, v9);
      *(_WORD *)((char *)a6 + v9) = 0;
      *v6 = a6;
    }
  }
  return (unsigned int)v8;
}
