/*
 * XREFs of ?Uninitialize@CImmersiveLauncherKeyStrokeForward@@UEAAJXZ @ 0x1802A0B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITfSource@@@?$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805655DC (--$As@UITfSource@@@-$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITfSourc.c)
 */

__int64 __fastcall CImmersiveLauncherKeyStrokeForward::Uninitialize(CImmersiveLauncherKeyStrokeForward *this)
{
  __int64 *v1; // rbp
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
  {
    if ( *((_DWORD *)this + 10) != -1 )
    {
      v4 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>((char *)this + 24, &v4) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, *((unsigned int *)this + 10));
      *((_DWORD *)this + 10) = -1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
  return 0LL;
}
