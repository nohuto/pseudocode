/*
 * XREFs of ?UpdateUIElement@CImeEventHelper@@UEAAJK@Z @ 0x180568410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImeUILessSink@@@?$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImeUILessSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18056548C (--$As@UIImeUILessSink@@@-$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ??$As@UITfIntegratableCandidateListUIElement@@@?$ComPtr@UITfCandidateListUIElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfIntegratableCandidateListUIElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180565588 (--$As@UITfIntegratableCandidateListUIElement@@@-$ComPtr@UITfCandidateListUIElement@@@WRL@Microso.c)
 *     ?_GetUIElement@CImeEventHelper@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180568C3C (-_GetUIElement@CImeEventHelper@@AEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CImeEventHelper::UpdateUIElement(CImeEventHelper *this, unsigned int a2)
{
  __int64 *v2; // r15
  const struct _GUID *v5; // r8
  char v6; // al
  char v7; // r14
  bool v8; // bl
  __int64 v9; // rdx
  unsigned __int64 v10; // r12
  void *v11; // r8
  int v12; // ecx
  __int64 v13; // rsi
  int v14; // r14d
  void *v15; // r8
  int v16; // ebx
  int v17; // eax
  _DWORD *v18; // rdx
  void *v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h] BYREF
  __int64 v22; // [rsp+30h] [rbp-20h]
  __int64 v23; // [rsp+38h] [rbp-18h]
  __int64 v24; // [rsp+40h] [rbp-10h]
  char v25; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+58h] BYREF

  v2 = (__int64 *)((char *)this + 104);
  if ( *((_QWORD *)this + 13) && *((_DWORD *)this + 71) == a2 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( (int)CImeEventHelper::_GetUIElement((CImeEventHelper *)((char *)this - 24), a2, v5, &v20) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(v2, (__int64 *)&v20);
      v6 = *((_BYTE *)this + 129);
      *((_BYTE *)this + 129) = 1;
      if ( *((_BYTE *)this + 128) )
      {
        if ( !v6 )
        {
          v26 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IImeEventHelperClient>::As<IImeUILessSink>((_QWORD *)this + 15, &v26) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
        if ( (int)Microsoft::WRL::ComPtr<ITfCandidateListUIElement>::As<ITfIntegratableCandidateListUIElement>(
                    v2,
                    (__int64 *)this + 14) < 0 )
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)*v2 + 56LL))(*v2, &v25) >= 0 )
        {
          v7 = 0;
          v8 = 0;
          if ( (v25 & 0xA) != 0 )
          {
            *((_BYTE *)this + 288) = 0;
            v7 = 1;
            *((_WORD *)this + 146) = 0;
          }
          if ( (v25 & 4) != 0 )
          {
            *((_BYTE *)this + 292) = 1;
            v8 = v7 == 0;
          }
          v27 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IImeEventHelperClient>::As<IImeUILessSink>((_QWORD *)this + 15, &v27) >= 0 )
          {
            if ( v8 )
            {
              LOBYTE(v9) = *((_BYTE *)this + 293);
              if ( !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 48LL))(v27, v9) )
                *((_BYTE *)this + 293) = 1;
            }
            if ( v7 )
            {
              LOBYTE(v9) = *((_BYTE *)this + 292);
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 40LL))(v27, v9);
              v10 = (*(int (__fastcall **)(__int64))(*(_QWORD *)v27 + 56LL))(v27);
              v21 = 0LL;
              v22 = 0LL;
              v23 = 0LL;
              v24 = 0LL;
              v12 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                      (__int64)&v21,
                      v10,
                      v11);
              if ( v12 >= 0 )
              {
                v13 = v22;
                v14 = 0;
                do
                {
                  if ( v14 >= (int)v10 )
                    break;
                  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v27 + 64LL))(
                          v27,
                          (unsigned int)v14,
                          &v26);
                  if ( v12 >= 0 )
                  {
                    v12 = 0;
                    v16 = v26;
                    if ( v13 != v24
                      || (v17 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                                  (__int64)&v21,
                                  v13 + 1,
                                  v15),
                          v13 = v22,
                          v12 = v17,
                          v17 >= 0) )
                    {
                      v22 = ++v13;
                      v18 = (_DWORD *)(v21 - 4 + 4 * v13);
                      if ( v18 )
                        *v18 = v16;
                    }
                  }
                  ++v14;
                }
                while ( v12 >= 0 );
                if ( v12 >= 0 )
                  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)*v2 + 104LL))(
                    *v2,
                    v21,
                    (unsigned int)v13);
              }
              CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v21);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  return 0LL;
}
