/*
 * XREFs of ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800A427C
 * Callers:
 *     ?LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800A3E70 (-LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800813F0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180086190 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?GetContentSize@GridRow@@QEBA?AUCSize@Geometry@@XZ @ 0x1800A4170 (-GetContentSize@GridRow@@QEBA-AUCSize@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall GridRow::LayoutRow(GridRow *this, const struct Geometry::CRect *a2)
{
  int v2; // edi
  int v4; // r12d
  _DWORD *ContentSize; // rax
  int v7; // r9d
  int v8; // r14d
  __int128 v9; // xmm6
  LANGID ThreadUILanguage; // ax
  int v11; // eax
  int **v12; // rsi
  int v13; // r14d
  __int64 v14; // r13
  int **v15; // r12
  int *v16; // rdi
  int *v17; // rbx
  __int64 (__fastcall *v18)(CSwitchItemElement *, int); // rdi
  double v19; // xmm1_8
  double v20; // xmm3_8
  int v21; // ecx
  int v22; // eax
  int v23; // edx
  int v24; // eax
  int v25; // r8d
  int v26; // edx
  int v27; // ecx
  void (__fastcall *v28)(CMultitaskingViewElementBase **, const struct Geometry::CRect *); // rdi
  volatile int *v29; // rdx
  CMultitaskingViewElementBase *v30; // rbx
  unsigned int (__fastcall *v31)(CMultitaskingViewElementBase *, volatile int *); // rdi
  CMultitaskingViewElementBase *v32[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v33; // [rsp+30h] [rbp-40h]
  __int128 v34; // [rsp+40h] [rbp-30h] BYREF

  v2 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 1);
  ContentSize = GridRow::GetContentSize((__int64)this, v32);
  DWORD1(v33) = v4;
  v7 = v2 + *ContentSize;
  v8 = v4 + ContentSize[1];
  LODWORD(ContentSize) = *((_DWORD *)a2 + 2) - v7;
  HIDWORD(v33) = v8;
  LODWORD(ContentSize) = (v2 + (int)ContentSize - *(_DWORD *)a2) / 2;
  DWORD2(v33) = (_DWORD)ContentSize + v7;
  LODWORD(v33) = (_DWORD)ContentSize + v2;
  v9 = v33;
  *(_OWORD *)((char *)this + 8) = v33;
  ThreadUILanguage = GetThreadUILanguage();
  v11 = IsBiDiLocale(ThreadUILanguage);
  v12 = (int **)*((_QWORD *)this + 3);
  if ( v12 != &v12[*((_QWORD *)this + 4)] )
  {
    v13 = v8 - v4;
    v14 = v11;
    v15 = &v12[*((_QWORD *)this + 4)];
    while ( 1 )
    {
      v16 = *v12;
      v32[0] = 0LL;
      (**(void (__fastcall ***)(int *, GUID *, CMultitaskingViewElementBase **))v16)(
        v16,
        &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
        v32);
      v17 = *v12;
      v34 = v9;
      v18 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(*(_QWORD *)v17 + 72LL);
      if ( v18 == CSwitchItemElement::GetWidthForHeight )
      {
        v19 = (double)v17[16] / (double)v17[17] * *((double *)v17 + 6);
        v20 = (double)(v13 - v17[8]);
        if ( (double)v17[14] / (double)v17[15] <= v19 )
          v19 = (double)v17[14] / (double)v17[15];
        v21 = v17[14];
        v22 = v21;
        v23 = (int)(v19 * v20);
        if ( v23 < v21 )
          v22 = (int)(v19 * v20);
        if ( v22 <= v17[9] )
        {
          v21 = v17[9];
        }
        else if ( v23 < v21 )
        {
          v21 = (int)(v19 * v20);
        }
        v24 = v21 + v17[10];
      }
      else
      {
        v24 = v18((CSwitchItemElement *)v17, v13);
      }
      v25 = v34;
      v26 = v24 + v34;
      v27 = v24 + v34 + *(_DWORD *)this;
      DWORD2(v34) = v24 + v34;
      LODWORD(v33) = v27;
      if ( v14 )
      {
        LODWORD(v34) = *((_DWORD *)this + 2) + *((_DWORD *)this + 4) - v26;
        DWORD2(v34) = v34 - v25 + v26;
      }
      v28 = *(void (__fastcall **)(CMultitaskingViewElementBase **, const struct Geometry::CRect *))(*(_QWORD *)v32[0] + 104LL);
      if ( v28 == CMultitaskingViewElementBase::SetPosition )
        CMultitaskingViewElementBase::SetPosition(
          (CMultitaskingViewElementBase **)v32[0],
          (const struct Geometry::CRect *)&v34);
      else
        v28((CMultitaskingViewElementBase **)v32[0], (const struct Geometry::CRect *)&v34);
      v30 = v32[0];
      if ( v32[0] )
      {
        v32[0] = 0LL;
        v31 = *(unsigned int (__fastcall **)(CMultitaskingViewElementBase *, volatile int *))(*(_QWORD *)v30 + 16LL);
        if ( v31 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v30,
            v29);
        else
          ((void (__fastcall *)(CMultitaskingViewElementBase *))v31)(v30);
      }
      if ( ++v12 == v15 )
        break;
      v9 = v33;
    }
  }
}
