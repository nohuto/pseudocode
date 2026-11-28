/*
 * XREFs of ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801B0CC0
 * Callers:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180179F88 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x1801B0C00 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180421380 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180422580 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180422620 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z @ 0x1801A9B78 (-_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z.c)
 *     ?_GetHandlerQuerySourceEx@CAutoplayHandler@@AEAAJPEAUHKEY__@@PEAPEAUIQuerySource@@@Z @ 0x1801B0EB4 (-_GetHandlerQuerySourceEx@CAutoplayHandler@@AEAAJPEAUHKEY__@@PEAPEAUIQuerySource@@@Z.c)
 *     ?_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1801B0F7C (-_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1801BEDDC (-_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitAction@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1801E9828 (-_InitAction@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1801EF050 (-_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x180424518 (-_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitDesktopAppX@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x18042462C (-_InitDesktopAppX@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitImmersive@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1804246A4 (-_InitImmersive@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoplayHandler::InitializeStatic(CAutoplayHandler *this, const unsigned __int16 *a2)
{
  const unsigned __int16 **v3; // r14
  int HandlerQuerySource; // edi
  __int64 v5; // rbp
  struct IQuerySource *v6; // rsi
  struct IQuerySource *v8; // [rsp+70h] [rbp+8h] BYREF

  v3 = (const unsigned __int16 **)((char *)this + 16);
  HandlerQuerySource = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, (_QWORD *)this + 2);
  if ( HandlerQuerySource < 0 )
    return (unsigned int)HandlerQuerySource;
  v8 = 0LL;
  if ( (int)CAutoplayHandler::_GetHandlerQuerySourceEx(this, HKEY_CURRENT_USER, &v8) >= 0 )
  {
    *((_DWORD *)this + 53) = 1;
    v5 = -2147483647LL;
    goto LABEL_5;
  }
  v5 = -2147483646LL;
  HandlerQuerySource = CAutoplayHandler::_GetHandlerQuerySourceEx(this, HKEY_LOCAL_MACHINE, &v8);
  if ( HandlerQuerySource >= 0 )
  {
LABEL_5:
    v6 = v8;
    if ( *((_QWORD *)this + 3)
      || (HandlerQuerySource = CAutoplayHandler::_InitAction(this, v8), HandlerQuerySource >= 0) )
    {
      HandlerQuerySource = CAutoplayHandler::_InitImmersive(this, v6);
      if ( HandlerQuerySource >= 0 )
      {
        HandlerQuerySource = CAutoplayHandler::_InitDesktopAppX(this, v6);
        if ( HandlerQuerySource >= 0 )
        {
          if ( !StrCmpW(*v3, L"MSTakeNoAction")
            || !StrCmpW(*v3, L"MSPromptEachTime")
            || !StrCmpW(*v3, L"MSAutoRun")
            || !StrCmpW(*v3, L"MSUseAdvancedStorageOptions")
            || (HandlerQuerySource = CAutoplayHandler::_InitProvider(this, v6), HandlerQuerySource >= 0) )
          {
            (*(void (__fastcall **)(struct IQuerySource *, const unsigned __int16 *, const WCHAR *, char *))(*(_QWORD *)v6 + 32LL))(
              v6,
              *v3,
              L"DefaultIcon",
              (char *)this + 40);
            CAutoplayHandler::_InitInvokeProgIdAndVerb(this, v6);
            CAutoplayHandler::_InitClsidAndInitCmdLine(this, v6);
            CAutoplayHandler::_InitImmersiveProperties(this, v6);
            if ( v5 != -2147483647
              || *((_QWORD *)this + 6) && *((_QWORD *)this + 7)
              || *((_QWORD *)this + 14) && *((_QWORD *)this + 15) )
            {
              HandlerQuerySource = _GetRegKeyLastWriteTime(v6, *v3, (struct _FILETIME *)this + 20);
            }
            else
            {
              HandlerQuerySource = -2147024809;
            }
          }
        }
      }
    }
    goto LABEL_22;
  }
  v6 = v8;
LABEL_22:
  if ( v6 )
    (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)HandlerQuerySource;
}
