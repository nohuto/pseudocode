/*
 * XREFs of ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z
 * Callers:
 *     ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z
 * Callees:
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CPublishedMessage_CreateInstance
 *     WPP_SF__guid_d
 *     WPP_SF_d
 */

__int64 __fastcall GetObjectCollectionFromMessagePayload(
        struct _GUID *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IObjectCollection **a4)
{
  IStream *v8; // rax
  __int64 v9; // rcx
  struct IUnknown *v10; // rsi
  int PrivateBuffer; // ebx
  bool v12; // zf
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  IStream *v16; // rdi
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  unsigned __int16 v18; // dx
  __int64 v19; // r8
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  unsigned __int16 v21; // dx
  LPVOID *ppv; // [rsp+20h] [rbp-39h]
  void *v24; // [rsp+30h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-21h] BYREF
  __int64 v26; // [rsp+40h] [rbp-19h] BYREF
  LPVOID v27; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int8 *v28; // [rsp+50h] [rbp-9h] BYREF
  _DWORD v29[2]; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int8 *v30; // [rsp+60h] [rbp+7h]
  unsigned int v31; // [rsp+68h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = SHCreateMemStream(0LL, 0);
  v10 = (struct IUnknown *)v8;
  if ( v8 )
  {
    PrivateBuffer = TextToBinary(v9, (__int16 *)a3, v8);
    if ( PrivateBuffer < 0 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
      {
        goto LABEL_52;
      }
      v21 = 76;
    }
    else
    {
      v27 = 0LL;
      PrivateBuffer = CoCreateInstance(
                        &CLSID_HomeGroupCollection,
                        0LL,
                        1u,
                        &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                        &v27);
      if ( PrivateBuffer >= 0 )
      {
        v26 = 0LL;
        v12 = !_(a1, &GUID_NULL);
        v13 = *(_QWORD *)v27;
        if ( v12 )
        {
          v14 = (*(__int64 (__fastcall **)(LPVOID, struct _GUID *, GUID *, __int64 *))(v13 + 40))(
                  v27,
                  a1,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v26);
        }
        else
        {
          v14 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(v13 + 48))(
                  v27,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v26);
        }
        PrivateBuffer = v14;
        if ( v14 < 0 )
        {
          if ( _(a1, &GUID_NULL) )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
            {
              WPP_SF_d(
                WPP_GLOBAL_Control[2].Logger,
                0x4Au,
                (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                PrivateBuffer);
            }
          }
          else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
          {
            LODWORD(ppv) = PrivateBuffer;
            WPP_SF__guid_d(WPP_GLOBAL_Control[2].Logger, 0x49u, v19, (__int64)a1, ppv);
          }
          goto LABEL_44;
        }
        v31 = 0;
        v28 = 0LL;
        PrivateBuffer = IUnknown_GetPrivateBuffer(v10, &v31, (const unsigned __int8 *const *)&v28);
        if ( PrivateBuffer < 0 )
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
          {
            goto LABEL_36;
          }
          v18 = 72;
        }
        else
        {
          v29[0] = v31;
          v29[1] = 0;
          v30 = v28;
          pv = 0LL;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, _DWORD *, LPVOID *))(*(_QWORD *)v26 + 88LL))(
                            v26,
                            v29,
                            &pv);
          if ( PrivateBuffer >= 0 )
          {
            v16 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            if ( v16 )
            {
              v24 = 0LL;
              PrivateBuffer = CPublishedMessage_CreateInstance(a2, v15, &v24);
              if ( PrivateBuffer < 0 )
              {
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
                {
                  WPP_SF_d(
                    WPP_GLOBAL_Control[2].Logger,
                    0x45u,
                    (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                    PrivateBuffer);
                }
              }
              else
              {
                PrivateBuffer = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)v24 + 40LL))(v24, v16);
                if ( PrivateBuffer < 0 )
                {
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
                  {
                    WPP_SF_d(
                      WPP_GLOBAL_Control[2].Logger,
                      0x44u,
                      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                      PrivateBuffer);
                  }
                }
                else
                {
                  PrivateBuffer = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectCollection **))v24)(
                                    v24,
                                    &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                    a4);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
              }
              ((void (__fastcall *)(IStream *))v16->lpVtbl->Release)(v16);
            }
            else
            {
              PrivateBuffer = -2147024882;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control[2].Logger,
                  0x46u,
                  (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_36;
          }
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
          {
LABEL_36:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
LABEL_44:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v27 + 16LL))(v27);
LABEL_52:
            ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
            return (unsigned int)PrivateBuffer;
          }
          v18 = 71;
        }
        WPP_SF_d(v17[2].Logger, v18, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, PrivateBuffer);
        goto LABEL_36;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
      {
        goto LABEL_52;
      }
      v21 = 75;
    }
    WPP_SF_d(v20[2].Logger, v21, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, PrivateBuffer);
    goto LABEL_52;
  }
  PrivateBuffer = -2147024882;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control[2].Logger,
      0x4Du,
      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
      -2147024882);
  }
  return (unsigned int)PrivateBuffer;
}
