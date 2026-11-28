/*
 * XREFs of ?_ShouldCreateNewGroup@CTileRearrangeEngine@@AEAA_N_KPEAURearrangeEvent@@@Z @ 0x1802FBACC
 * Callers:
 *     ?_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9E7C (-_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?TransformBoundsFromElementToScreen@DuiExtensions@@YAJPEAVElement@DirectUI@@PEAUCRect@Geometry@@@Z @ 0x1802F4084 (-TransformBoundsFromElementToScreen@DuiExtensions@@YAJPEAVElement@DirectUI@@PEAUCRect@Geometry@@.c)
 *     ?_GetGroups@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x1802F57D4 (-_GetGroups@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPo.c)
 */

char __fastcall CTileRearrangeEngine::_ShouldCreateNewGroup(
        CTileRearrangeEngine *this,
        __int64 a2,
        struct RearrangeEvent *a3)
{
  __int64 *v3; // rdi
  char v4; // r14
  __int64 v8; // rax
  __int64 Groups; // rax
  DuiExtensions *Parent; // rax
  struct Geometry::CRect *v11; // r8
  __int64 v12; // r8
  int v13; // eax
  __int64 (__fastcall *v14)(_QWORD, __int64 *); // rbx
  int v15; // esi
  __int64 v16; // rax
  int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // esi
  __int64 v21; // rax
  unsigned int v23; // [rsp+30h] [rbp-59h] BYREF
  __int64 v24; // [rsp+38h] [rbp-51h] BYREF
  DirectUI::Element *v25; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-41h] BYREF
  __int64 v27; // [rsp+50h] [rbp-39h]
  __int64 v28; // [rsp+58h] [rbp-31h]
  int v29; // [rsp+60h] [rbp-29h]
  int v30; // [rsp+64h] [rbp-25h]
  int v31; // [rsp+68h] [rbp-21h]
  int v32; // [rsp+6Ch] [rbp-1Dh]
  int v33; // [rsp+70h] [rbp-19h]
  int v34; // [rsp+74h] [rbp-15h]
  __int64 v35; // [rsp+78h] [rbp-11h]
  __int128 v36; // [rsp+80h] [rbp-9h] BYREF
  __int128 v37; // [rsp+90h] [rbp+7h] BYREF

  v3 = (__int64 *)*((_QWORD *)this + 28);
  v4 = 0;
  v26 = 0;
  v31 = -1;
  v32 = -1;
  v27 = 0LL;
  v36 = 0LL;
  v30 = 1;
  v37 = 0LL;
  v34 = 1;
  v28 = 0LL;
  v29 = 0;
  v33 = 0;
  v35 = 0LL;
  v8 = *v3;
  v24 = a2;
  v25 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, __int128 *))(v8 + 216))(v3, a2, 0LL, 0LL, &v36) >= 0 )
  {
    Groups = CTileRearrangeEngine::_GetGroups((__int64)this);
    if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                Groups,
                (__int64)&v24,
                &v25) >= 0 )
    {
      Parent = DirectUI::Element::GetParent(v25);
      if ( (int)DuiExtensions::TransformBoundsFromElementToScreen(Parent, (struct DirectUI::Element *)&v36, v11) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**((_QWORD **)this + 28) + 56LL))(
             *((_QWORD *)this + 28),
             a2,
             1LL,
             &v23) >= 0
        && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, _QWORD, __int128 *))(**((_QWORD **)this + 28)
                                                                                              + 32LL))(
             *((_QWORD *)this + 28),
             v23,
             1LL,
             &v26,
             0LL,
             &v37) >= 0 )
      {
        LOBYTE(v12) = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 320LL))(*((_QWORD *)this + 28)) == 0;
        if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**((_QWORD **)this + 3) + 280LL))(
               *((_QWORD *)this + 3),
               v27,
               v12,
               &v23) >= 0
          && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, _QWORD, __int128 *))(**((_QWORD **)this + 28)
                                                                                                + 32LL))(
               *((_QWORD *)this + 28),
               v23,
               1LL,
               &v26,
               0LL,
               &v37) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 28) + 32LL))(
            *((_QWORD *)this + 28),
            v26,
            1LL,
            0LL,
            0LL,
            &v37);
        }
        v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 320LL))(*((_QWORD *)this + 28));
        v14 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 28) + 224LL);
        if ( v13 )
        {
          v19 = v14(*((_QWORD *)this + 28), &v24);
          v20 = ((int)v37 + *(_DWORD *)(v19 + 4)) / 2;
          v21 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 28) + 224LL))(
                  *((_QWORD *)this + 28),
                  &v24);
          return v20 + (int)v36 - *(_DWORD *)(v21 + 4) >= *((_DWORD *)a3 + 8);
        }
        else
        {
          v15 = DWORD2(v36) - v36;
          v16 = v14(*((_QWORD *)this + 28), &v24);
          v17 = (v15 + *(_DWORD *)(v16 + 4) - DWORD2(v37)) / 2;
          v18 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 28) + 224LL))(
                  *((_QWORD *)this + 28),
                  &v24);
          if ( DWORD2(v36) + *(_DWORD *)(v18 + 4) - v17 <= *((_DWORD *)a3 + 8) )
            return 1;
        }
      }
    }
  }
  return v4;
}
