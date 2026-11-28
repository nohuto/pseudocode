/*
 * XREFs of ?Initialize@CImmersiveLauncherKeyStrokeForward@@UEAAJXZ @ 0x1802A08E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITfSource@@@?$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805655DC (--$As@UITfSource@@@-$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITfSourc.c)
 */

__int64 __fastcall CImmersiveLauncherKeyStrokeForward::Initialize(LPVOID *this)
{
  char *v1; // rdi
  HRESULT Instance; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = (char *)(this + 3);
  if ( this[3] )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Instance = CoCreateInstance(&CLSID_TF_ThreadMgr, 0LL, 1u, &GUID_aa80e801_2021_11d2_93e0_0060b067b86e, this + 3);
    if ( Instance >= 0 )
    {
      v5 = 0LL;
      Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(v1, &v5);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *, char *))(*(_QWORD *)v5 + 24LL))(
                     v5,
                     &IID_ITfKeyTraceEventSink,
                     this,
                     (char *)this + 40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
  }
  return (unsigned int)Instance;
}
