/*
 * XREFs of ?EndUIElement@CImeEventHelper@@UEAAJK@Z @ 0x180566040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImeUILessSink@@@?$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImeUILessSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18056548C (--$As@UIImeUILessSink@@@-$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ??$As@UIImeWindowChangedSink@@@?$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImeWindowChangedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805654E0 (--$As@UIImeWindowChangedSink@@@-$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?_GetUIElement@CImeEventHelper@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180568C3C (-_GetUIElement@CImeEventHelper@@AEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CImeEventHelper::EndUIElement(CImeEventHelper *this, unsigned int a2)
{
  const struct _GUID *v4; // r8
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+20h] BYREF
  void *v8; // [rsp+50h] [rbp+30h] BYREF

  if ( *((_QWORD *)this + 13) && *((_DWORD *)this + 71) == a2 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    if ( (int)CImeEventHelper::_GetUIElement((CImeEventHelper *)((char *)this - 24), a2, v4, &v8) < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      return 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
    if ( *((_BYTE *)this + 128) )
    {
      if ( !*((_BYTE *)this + 129) )
      {
LABEL_16:
        *((_BYTE *)this + 129) = 0;
        goto LABEL_17;
      }
      v7 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IImeEventHelperClient>::As<IImeUILessSink>((_QWORD *)this + 15, &v7) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    }
    else
    {
      if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 3) + 48LL))((char *)this - 24)
        && *((_QWORD *)this + 12) )
      {
        goto LABEL_16;
      }
      v7 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IImeEventHelperClient>::As<IImeWindowChangedSink>((_QWORD *)this + 15, &v7) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
      v5 = v7;
      *((_QWORD *)this + 33) = 0LL;
      *((_QWORD *)this + 34) = 0LL;
      *((_BYTE *)this + 129) = 0;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    goto LABEL_16;
  }
  return 0LL;
}
