/*
 * XREFs of ?RuntimeClassInitialize@CContentTransform@@QEAAJPEAUIDCompositionDevice@@PEBUMBFSceneNode@@PEAPEAUIDCompositionTranslateTransform@@@Z @ 0x180562498
 * Callers:
 *     ??$MakeAndInitialize@VCContentTransform@@V1@PEAUIDCompositionDevice@@PEAUMBFSceneNode@@V?$ComPtrRef@V?$ComPtr@UIDCompositionTranslateTransform@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAVCContentTransform@@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFSceneNode@@$$QEAV?$ComPtrRef@V?$ComPtr@UIDCompositionTranslateTransform@@@WRL@Microsoft@@@012@@Z @ 0x18055DED4 (--$MakeAndInitialize@VCContentTransform@@V1@PEAUIDCompositionDevice@@PEAUMBFSceneNode@@V-$ComPtr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?AppendComputed@CContentTransform@@QEAAXW4MBFAnimationVariable@@M@Z @ 0x180562354 (-AppendComputed@CContentTransform@@QEAAXW4MBFAnimationVariable@@M@Z.c)
 *     Template_qpp @ 0x180562D40 (Template_qpp.c)
 */

__int64 __fastcall CContentTransform::RuntimeClassInitialize(
        CContentTransform *this,
        struct IDCompositionDevice *a2,
        const struct MBFSceneNode *a3,
        struct IDCompositionTranslateTransform **a4)
{
  _QWORD *v4; // rbp
  int v5; // eax
  int v6; // ebx
  _QWORD *v11; // r12
  _QWORD *v12; // r12
  _QWORD *v13; // r12
  _QWORD *v14; // r12
  _QWORD *v15; // r12
  unsigned int v16; // edi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // r14
  int v30; // edx
  int v31; // ecx
  char v32; // al
  int v33; // edx
  int v34; // ecx
  int v35; // edx
  int v36; // ecx
  int v37; // edx
  int v38; // ecx
  __int64 v40; // [rsp+70h] [rbp+0h] BYREF

  v4 = (_QWORD *)((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL);
  v5 = *((_DWORD *)a3 + 9);
  v6 = 0;
  *(_QWORD *)((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL) = 0LL;
  *((_DWORD *)this + 8) = v5;
  *((_DWORD *)this + 9) = *((_DWORD *)a3 + 10);
  *(_OWORD *)((char *)this + 44) = *(_OWORD *)a3;
  *(_OWORD *)((char *)this + 60) = *((_OWORD *)a3 + 1);
  *(_OWORD *)((char *)this + 76) = *((_OWORD *)a3 + 2);
  *(_OWORD *)((char *)this + 92) = *((_OWORD *)a3 + 3);
  if ( (*((_BYTE *)a3 + 4) & 8) == 0 )
    goto LABEL_7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  v6 = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, char *))(*(_QWORD *)a2 + 96LL))(a2, (char *)this + 112);
  if ( v6 >= 0 )
  {
    if ( *((float *)a3 + 7) != 0.0 || *((float *)a3 + 8) != 0.0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL));
      v6 = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, unsigned __int64))(*(_QWORD *)a2 + 96LL))(
             a2,
             (unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL);
    }
    if ( v6 >= 0 )
    {
LABEL_7:
      if ( (*((_BYTE *)a3 + 4) & 0x10) != 0 )
      {
        v11 = (_QWORD *)((char *)this + 120);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
        v6 = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, char *))(*(_QWORD *)a2 + 112LL))(
               a2,
               (char *)this + 120);
        if ( v6 < 0 )
          goto LABEL_68;
        v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 48LL))(*v11);
        if ( v6 < 0 )
          goto LABEL_68;
        v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 64LL))(*v11);
      }
      if ( v6 < 0 )
        goto LABEL_68;
      if ( (*((_BYTE *)a3 + 4) & 0x20) != 0 )
      {
        v12 = (_QWORD *)((char *)this + 128);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
        v6 = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, char *))(*(_QWORD *)a2 + 104LL))(
               a2,
               (char *)this + 128);
        if ( v6 < 0 )
          goto LABEL_68;
        v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 64LL))(*v12);
        if ( v6 < 0 )
          goto LABEL_68;
        v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 80LL))(*v12);
      }
      if ( v6 >= 0 )
      {
        if ( (*((_BYTE *)a3 + 4) & 1) != 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
          v6 = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, char *))(*(_QWORD *)a2 + 96LL))(
                 a2,
                 (char *)this + 136);
        }
        if ( v6 >= 0 )
        {
          if ( (*((_BYTE *)a3 + 4) & 2) != 0 )
          {
            v13 = (_QWORD *)((char *)this + 144);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
            v6 = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, char *))(*(_QWORD *)a2 + 112LL))(
                   a2,
                   (char *)this + 144);
            if ( v6 < 0 )
              goto LABEL_68;
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 48LL))(*v13);
            if ( v6 < 0 )
              goto LABEL_68;
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 64LL))(*v13);
          }
          if ( v6 < 0 )
            goto LABEL_68;
          if ( (*((_BYTE *)a3 + 4) & 4) != 0 )
          {
            v14 = (_QWORD *)((char *)this + 152);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
            v6 = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, char *))(*(_QWORD *)a2 + 104LL))(
                   a2,
                   (char *)this + 152);
            if ( v6 < 0 )
              goto LABEL_68;
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 64LL))(*v14);
            if ( v6 < 0 )
              goto LABEL_68;
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 80LL))(*v14);
            if ( v6 < 0 )
              goto LABEL_68;
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 32LL))(*v14);
            if ( v6 < 0 )
              goto LABEL_68;
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 48LL))(*v14);
          }
          if ( v6 < 0 )
            goto LABEL_68;
          if ( *((char *)a3 + 4) < 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
            v6 = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, char *))(*(_QWORD *)a2 + 184LL))(
                   a2,
                   (char *)this + 176);
            if ( v6 < 0 )
              goto LABEL_68;
            v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 32LL))(*((_QWORD *)this + 22));
          }
          if ( v6 < 0 )
            goto LABEL_68;
          if ( (*((_BYTE *)a3 + 4) & 0x40) != 0 )
          {
            v15 = (_QWORD *)((char *)this + 168);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
            v6 = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, char *))(*(_QWORD *)a2 + 192LL))(
                   a2,
                   (char *)this + 168);
            if ( v6 < 0 )
              goto LABEL_68;
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 48LL))(*v15);
            if ( v6 < 0 )
              goto LABEL_68;
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 32LL))(*v15);
            if ( v6 < 0 )
              goto LABEL_68;
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 80LL))(*v15);
            if ( v6 < 0 )
              goto LABEL_68;
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 64LL))(*v15);
          }
          if ( v6 >= 0 )
          {
            v16 = 0;
            memset_0(v4 + 1, 0, 0x38uLL);
            v17 = *((_QWORD *)this + 16);
            if ( v17 )
            {
              *(_QWORD *)(((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v17;
              v16 = 1;
            }
            v18 = *((_QWORD *)this + 19);
            if ( v18 )
            {
              v19 = v16++;
              *(_QWORD *)(((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL) + 8 + 8 * v19) = v18;
            }
            v20 = *((_QWORD *)this + 15);
            if ( v20 )
            {
              v21 = v16++;
              *(_QWORD *)(((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL) + 8 + 8 * v21) = v20;
            }
            v22 = *((_QWORD *)this + 18);
            if ( v22 )
            {
              v23 = v16++;
              *(_QWORD *)(((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL) + 8 + 8 * v23) = v22;
            }
            v24 = *((_QWORD *)this + 14);
            if ( v24 )
            {
              v25 = v16++;
              *(_QWORD *)(((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL) + 8 + 8 * v25) = v24;
            }
            v26 = *((_QWORD *)this + 17);
            if ( v26 )
            {
              v27 = v16++;
              *(_QWORD *)(((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL) + 8 + 8 * v27) = v26;
            }
            if ( *v4 )
            {
              v28 = v16++;
              *(_QWORD *)(((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL) + 8 + 8 * v28) = *v4;
            }
            v29 = (_QWORD *)((char *)this + 160);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
            v6 = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, _QWORD *, _QWORD, char *))(*(_QWORD *)a2 + 136LL))(
                   a2,
                   v4 + 1,
                   v16,
                   (char *)this + 160);
            if ( v6 >= 0 )
            {
              v32 = Microsoft_Windows_Immersive_ShellEnableBits;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              {
                Template_qpp(v31, v30, 0, *v29, *((_QWORD *)this + 16));
                v32 = Microsoft_Windows_Immersive_ShellEnableBits;
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                {
                  Template_qpp(v31, v30, 1, *v29, *((_QWORD *)this + 19));
                  v32 = Microsoft_Windows_Immersive_ShellEnableBits;
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                  {
                    Template_qpp(v31, v30, 2, *v29, *((_QWORD *)this + 15));
                    v32 = Microsoft_Windows_Immersive_ShellEnableBits;
                  }
                }
              }
              if ( (v32 & 1) != 0 )
              {
                Template_qpp(v31, v30, 3, *v29, *((_QWORD *)this + 18));
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                {
                  Template_qpp(v34, v33, 4, *v29, *((_QWORD *)this + 14));
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                  {
                    Template_qpp(v36, v35, 5, *v29, *((_QWORD *)this + 17));
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                      Template_qpp(v38, v37, 6, *v29, *v4);
                  }
                }
              }
              CContentTransform::AppendComputed((__int64)this, 0, 0.0);
              CContentTransform::AppendComputed((__int64)this, 1, 0.0);
              CContentTransform::AppendComputed((__int64)this, 2, 0.0);
              CContentTransform::AppendComputed((__int64)this, 3, 1.0);
              CContentTransform::AppendComputed((__int64)this, 4, *((float *)this + 26));
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL));
              v6 = 0;
              *a4 = (struct IDCompositionTranslateTransform *)*v4;
            }
          }
        }
      }
    }
  }
LABEL_68:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)((unsigned __int64)&v40 & 0xFFFFFFFFFFFFFFC0uLL));
  return (unsigned int)v6;
}
