/*
 * XREFs of ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x1803E31C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18009BFCC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x180280414 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWSDPublisher::GetLocalPublishedItems(
        CWSDPublisher *this,
        struct _GUID *a2,
        struct IObjectCollection **a3)
{
  int v6; // eax
  int v7; // ebx
  HRESULT v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  void *v15; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  void *v19; // [rsp+48h] [rbp-38h] BYREF
  struct IObjectCollection *v20; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h] BYREF
  LPVOID v23; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  v6 = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x2Au,
        (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
        v6);
  }
  else
  {
    v23 = 0LL;
    v8 = CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &v23);
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x29u,
          (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
          v8);
    }
    else
    {
      v18 = 0LL;
      v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, char *, _QWORD, _DWORD, __int64 *))(*(_QWORD *)v23 + 40LL))(
             v23,
             L"ShellPublishing",
             (char *)this + 1048,
             0LL,
             0,
             &v18);
      v7 = v9;
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x28u,
            (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
            v9);
      }
      else
      {
        v24 = 0;
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v24);
        v7 = v10;
        if ( v10 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x27u,
              (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
              v10);
        }
        else
        {
          v11 = 0;
          while ( v11 < v24 )
          {
            v22 = 0LL;
            v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 32LL))(
                    v18,
                    v11,
                    &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                    &v22);
            v7 = v12;
            if ( v12 < 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                LODWORD(ppv) = v12;
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x26u,
                  (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                  v11,
                  ppv);
                goto LABEL_29;
              }
            }
            else
            {
              pv = 0LL;
              v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v22 + 56LL))(v22, &pv);
              v7 = v13;
              if ( v13 < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  LODWORD(ppv) = v13;
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x25u,
                    (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                    v11,
                    ppv);
                }
              }
              else
              {
                v20 = 0LL;
                if ( (int)GetObjectCollectionFromMessagePayload(a2, 0LL, (const unsigned __int16 *)pv, &v20) >= 0 )
                {
                  v14 = (*(__int64 (__fastcall **)(void *, struct IObjectCollection *))(*(_QWORD *)v19 + 40LL))(
                          v19,
                          v20);
                  v7 = v14;
                  if ( v14 < 0
                    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                  {
                    LODWORD(ppv) = v14;
                    WPP_SF_Dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 12),
                      0x24u,
                      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                      v11,
                      ppv);
                  }
                  ((void (__fastcall *)(struct IObjectCollection *))v20->lpVtbl->Release)(v20);
                }
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
            ++v11;
            if ( v7 < 0 )
              goto LABEL_29;
          }
          v15 = v19;
          *a3 = (struct IObjectCollection *)v19;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
        }
LABEL_29:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v7;
}
