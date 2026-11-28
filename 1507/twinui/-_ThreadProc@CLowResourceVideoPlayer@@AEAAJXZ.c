/*
 * XREFs of ?_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ @ 0x18053644C
 * Callers:
 *     ?s_ThreadProc@CLowResourceVideoPlayer@@CAKPEAX@Z @ 0x180536770 (-s_ThreadProc@CLowResourceVideoPlayer@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_PresentSample@CLowResourceVideoPlayer@@AEAAJPEAUIMFSample@@@Z @ 0x18053635C (-_PresentSample@CLowResourceVideoPlayer@@AEAAJPEAUIMFSample@@@Z.c)
 *     ?CreateVideoSourceReaderFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18053683C (-CreateVideoSourceReaderFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DetermineFrameDimensions@@YAJPEAUIMFSourceReader@@PEAJ1PEAPEAUIMFMediaType@@@Z @ 0x180536B70 (-DetermineFrameDimensions@@YAJPEAUIMFSourceReader@@PEAJ1PEAPEAUIMFMediaType@@@Z.c)
 *     ?DisableNonVideoStreams@@YAJPEAUIMFSourceReader@@@Z @ 0x180536C44 (-DisableNonVideoStreams@@YAJPEAUIMFSourceReader@@@Z.c)
 *     ?SetTargetMediaType@@YAJPEAUIMFSourceReader@@@Z @ 0x180536CA4 (-SetTargetMediaType@@YAJPEAUIMFSourceReader@@@Z.c)
 */

__int64 __fastcall CLowResourceVideoPlayer::_ThreadProc(CLowResourceVideoPlayer *this)
{
  HRESULT VideoSourceReaderFromPath; // ebx
  const struct _GUID *v3; // rdx
  struct IMFMediaType **v4; // r9
  char v5; // r14
  __int64 v6; // r15
  ULONGLONG v7; // r12
  struct IMFSourceReader *v8; // rdi
  ULONGLONG TickCount64; // rax
  __int64 v10; // rcx
  unsigned int v11; // eax
  struct IMFSample *v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v16[3]; // [rsp+58h] [rbp-18h] BYREF
  char v17; // [rsp+B8h] [rbp+48h] BYREF
  char v18; // [rsp+C0h] [rbp+50h] BYREF
  struct IMFSourceReader *v19; // [rsp+C8h] [rbp+58h] BYREF

  VideoSourceReaderFromPath = MFStartup(0x20070u, 1u);
  if ( VideoSourceReaderFromPath >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    VideoSourceReaderFromPath = CreateVideoSourceReaderFromPath(*((LPCWSTR *)this + 6), v3, (void **)&v19);
    if ( VideoSourceReaderFromPath >= 0 )
    {
      VideoSourceReaderFromPath = DisableNonVideoStreams(v19);
      if ( VideoSourceReaderFromPath >= 0 )
      {
        VideoSourceReaderFromPath = DetermineFrameDimensions(v19, (int *)this + 15, (int *)this + 16, v4);
        if ( VideoSourceReaderFromPath >= 0 )
        {
          v5 = 1;
          v6 = 0LL;
          v7 = 0LL;
          VideoSourceReaderFromPath = SetTargetMediaType(v19);
          while ( VideoSourceReaderFromPath >= 0 )
          {
            if ( !*((_BYTE *)this + 24) )
              break;
            v13 = 0LL;
            v8 = v19;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
            VideoSourceReaderFromPath = ((__int64 (__fastcall *)(struct IMFSourceReader *, __int64, _QWORD, char *, char *, _BYTE *, struct IMFSample **))v8->lpVtbl->ReadSample)(
                                          v8,
                                          4294967292LL,
                                          0LL,
                                          &v18,
                                          &v17,
                                          v15,
                                          &v13);
            if ( VideoSourceReaderFromPath >= 0 )
            {
              if ( (v17 & 2) != 0 )
              {
                if ( !*((_BYTE *)this + 56) || v5 )
                {
                  *((_BYTE *)this + 24) = 0;
                }
                else if ( *((_BYTE *)this + 24) )
                {
                  v16[0] = 20LL;
                  v16[1] = 0LL;
                  v16[2] = 0LL;
                  VideoSourceReaderFromPath = ((__int64 (__fastcall *)(struct IMFSourceReader *, GUID *, _QWORD *))v19->lpVtbl->SetCurrentPosition)(
                                                v19,
                                                &GUID_00000000_0000_0000_0000_000000000000,
                                                v16);
                  if ( VideoSourceReaderFromPath >= 0 )
                  {
                    v5 = 1;
                    v11 = rand();
                    Sleep(v11 % 0x2711 + 5000);
                  }
                }
              }
              else
              {
                VideoSourceReaderFromPath = ((__int64 (__fastcall *)(struct IMFSample *, __int64 *))v13->lpVtbl->GetSampleTime)(
                                              v13,
                                              &v14);
                if ( VideoSourceReaderFromPath >= 0 )
                {
                  v14 /= 10000LL;
                  TickCount64 = GetTickCount64();
                  if ( v5 )
                  {
                    v7 = TickCount64;
                    v6 = v14;
                    v5 = 0;
                  }
                  v10 = v7 + v14 - TickCount64 - v6;
                  if ( v10 >= 0 )
                  {
                    Sleep(v10);
                    if ( *((_BYTE *)this + 24) )
                      CLowResourceVideoPlayer::_PresentSample(this, v13);
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          }
        }
      }
    }
    MFShutdown();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  return (unsigned int)VideoSourceReaderFromPath;
}
