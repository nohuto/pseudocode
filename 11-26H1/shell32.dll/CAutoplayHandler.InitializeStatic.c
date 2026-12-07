/*
 * XREFs of ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 * Callers:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_GetHandlerQuerySourceEx@CAutoplayHandler@@AEAAJPEAUHKEY__@@PEAPEAUIQuerySource@@@Z
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z
 *     ?_InitAction@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitDesktopAppX@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitImmersive@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return (unsigned int)HandlerQuerySource;
  }
  v8 = 0LL;
  if ( (int)CAutoplayHandler::_GetHandlerQuerySourceEx(this, -2147483647LL, &v8) >= 0 )
  {
    *((_DWORD *)this + 53) = 1;
    v5 = -2147483647LL;
    goto LABEL_5;
  }
  v5 = -2147483646LL;
  HandlerQuerySource = CAutoplayHandler::_GetHandlerQuerySourceEx(this, -2147483646LL, &v8);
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
  {
    (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)HandlerQuerySource;
}
