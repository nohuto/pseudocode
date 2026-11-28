/*
 * XREFs of ?AddSection@CStoryboard@@QEAAJPEBUMBFAnimation@@@Z @ 0x180561B90
 * Callers:
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIDCompositionAnimationInternal@@@?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionAnimationInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037B1C8 (--$As@UIDCompositionAnimationInternal@@@-$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@QEBAJV.c)
 *     ?Add@?$CSimpleMap@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V?$CSimpleMapEqualHelper@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAHAEB_KAEBV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@Z @ 0x180561AE8 (-Add@-$CSimpleMap@_KV-$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V-$CSimpleMapEqualHelper@.c)
 *     ?GetValueAt@?$CSimpleMap@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V?$CSimpleMapEqualHelper@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@ATL@@@ATL@@QEBAAEAV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@H@Z @ 0x180561D9C (-GetValueAt@-$CSimpleMap@_KV-$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V-$CSimpleMapEqual.c)
 */

__int64 __fastcall CStoryboard::AddSection(CStoryboard *this, const struct MBFAnimation *a2)
{
  char *v2; // r12
  unsigned __int64 v4; // r8
  __int64 v5; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // r14d
  __int64 *ValueAt; // rax
  int v12; // eax
  float v13; // xmm1_4
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp+50h] BYREF

  v2 = (char *)this + 40;
  v4 = *(unsigned int *)a2 | ((unsigned __int64)*((unsigned int *)a2 + 2) << 32);
  v5 = 0LL;
  v17 = v4;
  if ( *((int *)this + 14) <= 0 )
  {
LABEL_5:
    v5 = 0xFFFFFFFFLL;
  }
  else
  {
    v7 = *(_QWORD **)v2;
    v8 = 0LL;
    while ( *v7 != v4 )
    {
      v5 = (unsigned int)(v5 + 1);
      ++v8;
      ++v7;
      if ( v8 >= *((int *)v2 + 4) )
        goto LABEL_5;
    }
  }
  v15 = 0LL;
  if ( (_DWORD)v5 == -1 )
  {
    v9 = *((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 200LL))(v9, &v15);
    if ( v10 < 0 )
      goto LABEL_19;
    v16 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IDCompositionAnimation>::As<IDCompositionAnimationInternal>(&v15, &v16) >= 0 )
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v16 + 80LL))(v16, &unk_180618320);
    ATL::CSimpleMap<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>,ATL::CSimpleMapEqualHelper<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>>>::Add(
      (__int64)v2,
      &v17,
      &v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  else
  {
    ValueAt = (__int64 *)ATL::CSimpleMap<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>,ATL::CSimpleMapEqualHelper<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>>>::GetValueAt(
                           v2,
                           v5);
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v15, ValueAt);
  }
  if ( *((float *)a2 + 4) == 0.0 )
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 64LL))(v15);
  else
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
  v10 = v12;
  if ( v12 >= 0 )
  {
    v13 = *((float *)this + 5);
    if ( v13 <= (float)(*((float *)a2 + 4) + *((float *)a2 + 3)) )
      v13 = *((float *)a2 + 4) + *((float *)a2 + 3);
    *((float *)this + 5) = v13;
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v10;
}
