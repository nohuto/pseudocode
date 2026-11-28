/*
 * XREFs of ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x1803E3554
 * Callers:
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x1803E4948 (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 * Callees:
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z @ 0x1801BF6EC (-IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x1803E2484 (-BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z.c)
 *     WPP_SF__guid_d @ 0x1803E6B18 (WPP_SF__guid_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetMessagePayload(unsigned __int8 *a1, __int64 *a2, unsigned int a3, _QWORD *a4)
{
  struct IUnknown *v5; // r13
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  unsigned int v11; // r15d
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64 *, _QWORD, GUID *, LPVOID *); // rax
  int v14; // eax
  int v15; // eax
  __int64 (__fastcall *v16)(__int64 *, GUID *, __int64 *); // rax
  HRESULT v17; // eax
  unsigned __int8 *v18; // r15
  int v19; // eax
  __int64 v20; // r8
  int PrivateBuffer; // eax
  IStream *v22; // rax
  __int64 v23; // rcx
  IStream *v24; // r15
  int v25; // eax
  _QWORD *v26; // rcx
  unsigned __int16 v27; // dx
  _QWORD *v28; // rcx
  unsigned __int16 v29; // dx
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int8 *v34; // [rsp+40h] [rbp-40h] BYREF
  __int64 v35; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v36; // [rsp+50h] [rbp-30h] BYREF
  __int64 v37; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v38[2]; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int8 *v39; // [rsp+68h] [rbp-18h]
  unsigned int v40; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v41; // [rsp+74h] [rbp-Ch] BYREF

  v34 = a1;
  v40 = a3;
  *a4 = 0LL;
  v5 = (struct IUnknown *)SHCreateMemStream(0LL, 0);
  if ( v5 )
  {
    v6 = *a2;
    v41 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v6 + 24))(a2, &v41);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        v10 = 56;
LABEL_58:
        WPP_SF_d(v9[12], v10, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, v7);
        goto LABEL_59;
      }
    }
    v11 = 0;
    if ( v7 < 0 )
    {
LABEL_59:
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->Release)(v5);
      return (unsigned int)v8;
    }
    while ( 1 )
    {
      v12 = *a2;
      if ( v11 >= v41 )
        break;
      v13 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, LPVOID *))(v12 + 32);
      pv = 0LL;
      v14 = v13(a2, v11, &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9, &pv);
      v8 = v14;
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          LODWORD(ppv) = v14;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x3Au,
            (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
            v11,
            ppv);
          goto LABEL_59;
        }
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)pv + 144LL))(pv, v40 == 1);
        v8 = v15;
        if ( v15 < 0
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          LODWORD(ppv) = v15;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x39u,
            (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
            v11,
            ppv);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      ++v11;
      if ( v8 < 0 )
        goto LABEL_59;
    }
    v16 = *(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v12;
    v37 = 0LL;
    v7 = v16(a2, &GUID_00000109_0000_0000_c000_000000000046, &v37);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_59;
      v10 = 66;
      goto LABEL_58;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, __int64))(*(_QWORD *)v37 + 48LL))(v37, v5, 1LL);
    v8 = v17;
    if ( v17 < 0 )
    {
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_54;
      v29 = 65;
    }
    else
    {
      v36 = 0LL;
      v17 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &v36);
      v8 = v17;
      if ( v17 >= 0 )
      {
        v18 = v34;
        v35 = 0LL;
        v19 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int8 *, GUID *, __int64 *))(*(_QWORD *)v36 + 40LL))(
                v36,
                v34,
                &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                &v35);
        v8 = v19;
        if ( v19 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF__guid_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 63LL, v20, v18, v19);
          goto LABEL_46;
        }
        v40 = 0;
        v34 = 0LL;
        PrivateBuffer = IUnknown_GetPrivateBuffer(v5, &v40, (const unsigned __int8 *const *)&v34);
        v8 = PrivateBuffer;
        if ( PrivateBuffer < 0 )
        {
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            goto LABEL_42;
          v27 = 62;
        }
        else
        {
          v38[0] = v40;
          v38[1] = 0;
          v39 = v34;
          pv = 0LL;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, _DWORD *, LPVOID *))(*(_QWORD *)v35 + 80LL))(
                            v35,
                            v38,
                            &pv);
          v8 = PrivateBuffer;
          if ( PrivateBuffer >= 0 )
          {
            v22 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            v24 = v22;
            if ( v22 )
            {
              v25 = BinaryToText(v23, (__int64)v22, *(_DWORD *)pv, a4);
              v8 = v25;
              if ( v25 < 0
                && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x3Bu,
                  (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                  v25);
              }
              ((void (__fastcall *)(IStream *))v24->lpVtbl->Release)(v24);
            }
            else
            {
              v8 = -2147024882;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x3Cu,
                  (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_42;
          }
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
LABEL_42:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
LABEL_46:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v36 + 16LL))(v36);
LABEL_54:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
            goto LABEL_59;
          }
          v27 = 61;
        }
        WPP_SF_d(v26[12], v27, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, PrivateBuffer);
        goto LABEL_42;
      }
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_54;
      v29 = 64;
    }
    WPP_SF_d(v28[12], v29, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, v17);
    goto LABEL_54;
  }
  v8 = -2147024882;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x43u,
      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
      -2147024882);
  return (unsigned int)v8;
}
