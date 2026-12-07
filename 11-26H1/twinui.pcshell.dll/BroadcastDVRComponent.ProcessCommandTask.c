/*
 * XREFs of ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z
 * Callers:
 *     ?ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AEAAXK@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___::Run
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MapCommandToString@BroadcastDVRComponent@@AEAAPEBGW4_BCASTDVR_COMMAND@@@Z
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::ProcessCommandTask(__int64 a1, int a2)
{
  _QWORD **v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r14
  std::_Ref_count_base *v7; // r15
  const unsigned __int16 *v8; // rax
  HWND DesktopWindow; // r10
  HWND v10; // r11
  int v11; // eax
  int v12; // ecx
  int v13; // esi
  unsigned int v14; // r12d
  bool v15; // zf
  int v16; // r9d
  int v17; // ecx
  int v18; // r8d
  int v19; // edx
  LONG WindowLongW; // eax
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // edi
  int v26; // edi
  int v27; // edi
  void *v28; // [rsp+40h] [rbp-20h] BYREF
  __int64 v29[3]; // [rsp+48h] [rbp-18h] BYREF
  bool v30; // [rsp+A0h] [rbp+40h] BYREF
  void *Src; // [rsp+B0h] [rbp+50h] BYREF
  HWND v32; // [rsp+B8h] [rbp+58h] BYREF

  v4 = *(_QWORD ***)(a1 + 304);
  v29[0] = (__int64)v4;
  if ( v4 )
  {
    ((void (__fastcall *)(_QWORD **))(*v4)[1])(v4);
  }
  v5 = *(_QWORD *)(a1 + 320);
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  }
  v6 = *(_QWORD *)(a1 + 312);
  v29[1] = v6;
  v7 = *(std::_Ref_count_base **)(a1 + 320);
  v29[2] = (__int64)v7;
  v32 = 0LL;
  v28 = 0LL;
  v8 = BroadcastDVRComponent::MapCommandToString(a1, a2);
  GameDVRTraceProvider::BroadcastDVRComponent_ProcessCommandTask(a2, v8);
  if ( v4 )
  {
    if ( *(_BYTE *)(v6 + 17) )
    {
LABEL_28:
      if ( v7 )
      {
        std::_Ref_count_base::_Decref(v7);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v29);
      return;
    }
    if ( !*(_QWORD *)v6 )
    {
      v30 = 0;
      Src = 0LL;
      BroadcastDVRComponent::EvaluateIfViewIsGame(a1, v4, v6 + 16, (char *)&v30, &v32, &v28, &Src);
      *(_QWORD *)v6 = v32;
      *(_QWORD *)(v6 + 8) = v28;
      if ( Src )
      {
        std::wstring::operator=((void **)(v6 + 72), Src);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Src);
    }
    DesktopWindow = *(HWND *)v6;
    Src = *(void **)v6;
    v10 = *(HWND *)(v6 + 8);
    v16 = *(_DWORD *)(v6 + 56);
    v30 = (v16 & 2) != 0;
    v17 = (*(_BYTE *)(v6 + 16) != 0) | 0x40;
    if ( !*(_BYTE *)(v6 + 18) )
    {
      v17 = *(_BYTE *)(v6 + 16) != 0;
    }
    v18 = v17 | 2;
    if ( (v16 & 8) == 0 )
    {
      v18 = v17;
    }
    v13 = 16;
    v19 = v18 | 4;
    if ( (v16 & 0x10) == 0 )
    {
      v19 = v18;
    }
    v12 = v19 | 8;
    if ( (v16 & 0x20) == 0 )
    {
      v12 = v19;
    }
    v14 = v12 | 0x10;
    v15 = (v16 & 0x40) == 0;
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    Src = DesktopWindow;
    v10 = DesktopWindow;
    v30 = 1;
    v11 = (*(_BYTE *)(a1 + 449) != 0 ? 98 : 96) | 4;
    if ( !*(_BYTE *)(a1 + 450) )
    {
      v11 = *(_BYTE *)(a1 + 449) != 0 ? 98 : 96;
    }
    v12 = v11 | 8;
    if ( !*(_BYTE *)(a1 + 451) )
    {
      v12 = v11;
    }
    v13 = 16;
    v14 = v12 | 0x10;
    v15 = *(_BYTE *)(a1 + 452) == 0;
  }
  if ( v15 )
  {
    v14 = v12;
  }
  if ( !DesktopWindow )
  {
    goto LABEL_28;
  }
  WindowLongW = GetWindowLongW(v10, -16);
  if ( WindowLongW && (WindowLongW & 0x20000000) == 0 )
  {
    if ( a2 > 5 )
    {
      v24 = a2 - 6;
      if ( !v24 )
      {
        v13 = 20;
        goto LABEL_55;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        v13 = 21;
        goto LABEL_55;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        v13 = 22;
        goto LABEL_55;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        v13 = 23;
        goto LABEL_55;
      }
      if ( v27 == 1 )
      {
        v13 = 25;
        goto LABEL_55;
      }
    }
    else
    {
      if ( a2 == 5 )
      {
        v13 = 19;
        goto LABEL_55;
      }
      if ( !a2 )
      {
        v13 = 14;
        goto LABEL_55;
      }
      v21 = a2 - 1;
      if ( !v21 )
      {
        v13 = 15;
        goto LABEL_55;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
LABEL_55:
        BroadcastDVRComponent::SendShellNotificationToDVR(a1, v13, (HWND)Src, v14, 0, &v30, 0LL);
        if ( v30 && v6 )
        {
          *(_DWORD *)(v6 + 56) |= 2u;
        }
        goto LABEL_58;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        v13 = 17;
        goto LABEL_55;
      }
      if ( v23 == 1 )
      {
        v13 = 18;
        goto LABEL_55;
      }
    }
  }
LABEL_58:
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  if ( v4 )
  {
    ((void (__fastcall *)(_QWORD **))(*v4)[2])(v4);
  }
}
