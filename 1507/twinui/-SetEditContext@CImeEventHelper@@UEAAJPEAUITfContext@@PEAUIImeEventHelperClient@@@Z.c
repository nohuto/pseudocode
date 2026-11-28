/*
 * XREFs of ?SetEditContext@CImeEventHelper@@UEAAJPEAUITfContext@@PEAUIImeEventHelperClient@@@Z @ 0x1805678D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITfSource@@@?$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805655DC (--$As@UITfSource@@@-$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITfSourc.c)
 *     ?_EnsureCiceroObjectsCreated@CImeEventHelper@@AEAAJXZ @ 0x1805686C0 (-_EnsureCiceroObjectsCreated@CImeEventHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CImeEventHelper::SetEditContext(
        CImeEventHelper *this,
        struct ITfContext *a2,
        struct IImeEventHelperClient *a3)
{
  char *v3; // r14
  int v6; // r12d
  __int64 *v7; // r13
  char *v8; // r14
  char *v9; // r14
  char *v10; // r14
  __int64 v11; // rdi
  __int64 *v12; // rsi
  unsigned int v13; // r14d
  __int64 v14; // rdi
  unsigned int v15; // r14d
  unsigned int v16; // r14d
  unsigned int v17; // r14d
  __int64 v19; // [rsp+20h] [rbp-10h] BYREF
  __int64 v20; // [rsp+28h] [rbp-8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+48h] BYREF
  __int64 v22; // [rsp+88h] [rbp+58h] BYREF

  v3 = 0LL;
  v6 = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      v7 = (__int64 *)((char *)this + 104);
      Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 13, (__int64)a2);
      Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 18, (__int64)a3);
      v6 = CImeEventHelper::_EnsureCiceroObjectsCreated(this);
      if ( v6 >= 0 )
      {
        v20 = 0LL;
        v6 = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(v7, &v20);
        if ( v6 >= 0 )
        {
          if ( this )
            v3 = (char *)this + 16;
          v6 = (*(__int64 (__fastcall **)(__int64, GUID *, char *, char *))(*(_QWORD *)v20 + 24LL))(
                 v20,
                 &IID_ITfTextEditSink,
                 v3,
                 (char *)this + 160);
          if ( v6 >= 0 )
          {
            v21 = 0LL;
            v6 = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>((_QWORD *)this + 8, &v21);
            if ( v6 >= 0 )
            {
              v8 = this ? (char *)this + 48 : 0LL;
              v6 = (*(__int64 (__fastcall **)(__int64, GUID *, char *, char *))(*(_QWORD *)v21 + 24LL))(
                     v21,
                     &IID_ITfActiveLanguageProfileNotifySink,
                     v8,
                     (char *)this + 164);
              if ( v6 >= 0 )
              {
                v9 = this ? (char *)this + 24 : 0LL;
                v6 = (*(__int64 (__fastcall **)(__int64, GUID *, char *, char *))(*(_QWORD *)v21 + 24LL))(
                       v21,
                       &IID_ITfUIElementSink,
                       v9,
                       (char *)this + 168);
                if ( v6 >= 0 )
                {
                  v10 = this ? (char *)this + 32 : 0LL;
                  v6 = (*(__int64 (__fastcall **)(__int64, GUID *, char *, char *))(*(_QWORD *)v21 + 24LL))(
                         v21,
                         &IID_ITfKeyTraceEventSink,
                         v10,
                         (char *)this + 172);
                  if ( v6 >= 0 )
                  {
                    v22 = 0LL;
                    v11 = *v7;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 128LL))(v11, &v22);
                    if ( v6 )
                    {
                      if ( v6 == 1 )
                        v6 = -2147467259;
                    }
                    else
                    {
                      v19 = 0LL;
                      v6 = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(&v22, &v19);
                      if ( v6 >= 0 )
                        (*(void (__fastcall **)(__int64, GUID *, char *, char *))(*(_QWORD *)v19 + 24LL))(
                          v19,
                          &IID_IUIManagerEventSink,
                          (char *)this + 40,
                          (char *)this + 176);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    v12 = (__int64 *)((char *)this + 104);
    if ( *((_QWORD *)this + 13) )
    {
      v20 = 0LL;
      v6 = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>((_QWORD *)this + 13, &v20);
      if ( v6 >= 0 )
      {
        v13 = *((_DWORD *)this + 40);
        if ( v13 != -1 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 32LL))(v20, v13);
          *((_DWORD *)this + 40) = -1;
        }
        if ( *((_DWORD *)this + 44) != -1 )
        {
          v14 = *v12;
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          if ( !(*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 128LL))(v14, &v21) )
          {
            v22 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(&v21, &v22) >= 0 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 32LL))(v22, *((unsigned int *)this + 44));
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          }
          *((_DWORD *)this + 44) = -1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
      }
      if ( *((_QWORD *)this + 8) )
      {
        v21 = 0LL;
        v6 = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>((_QWORD *)this + 8, &v21);
        if ( v6 >= 0 )
        {
          v15 = *((_DWORD *)this + 41);
          if ( v15 != -1 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 32LL))(v21, v15);
            *((_DWORD *)this + 41) = -1;
          }
          v16 = *((_DWORD *)this + 42);
          if ( v16 != -1 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 32LL))(v21, v16);
            *((_DWORD *)this + 42) = -1;
          }
          v17 = *((_DWORD *)this + 43);
          if ( v17 != -1 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 32LL))(v21, v17);
            *((_DWORD *)this + 43) = -1;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  }
  return (unsigned int)v6;
}
