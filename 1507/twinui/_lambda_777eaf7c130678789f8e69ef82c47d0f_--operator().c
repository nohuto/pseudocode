/*
 * XREFs of _lambda_777eaf7c130678789f8e69ef82c47d0f_::operator() @ 0x180149460
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_777eaf7c130678789f8e69ef82c47d0f_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@URESIZE_HINT@CElementAnimationGroup@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_777eaf7c130678789f8e69ef82c47d0f_@@AEBQEAVElement@DirectUI@@AEAURESIZE_HINT@CElementAnimationGroup@@@Z @ 0x1802FCE24 (--$s_EnumAdaptor@V_lambda_777eaf7c130678789f8e69ef82c47d0f_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItem@@@Z @ 0x1802EA8BC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItem@@KV-$CDefaultHashPolicy@PEAUIItem@@@@V-$CDefaultKeyC.c)
 *     ?GetItem@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAVCTileLayoutData@@@Z @ 0x1802F7164 (-GetItem@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@.c)
 */

char __fastcall lambda_777eaf7c130678789f8e69ef82c47d0f_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 *v4; // r14
  _DWORD *Children; // rax
  _DWORD *v6; // r12
  int v7; // edx
  __int64 v8; // r15
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  DirectUI::Element *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct HGADGET__ *DisplayNode; // rax
  int v15; // esi
  int Width; // eax
  __int64 v17; // rcx
  int v18; // r13d
  int v19; // eax
  unsigned int v20; // esi
  int v21; // r14d
  struct HGADGET__ *v22; // rax
  int v24; // [rsp+30h] [rbp-59h]
  int v25; // [rsp+34h] [rbp-55h]
  DirectUI::Value *v26; // [rsp+38h] [rbp-51h] BYREF
  DirectUI::Element *v27; // [rsp+40h] [rbp-49h] BYREF
  __int64 *v28; // [rsp+48h] [rbp-41h]
  __int64 v29; // [rsp+50h] [rbp-39h]
  __int128 v30; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v31[36]; // [rsp+68h] [rbp-21h] BYREF
  int v32; // [rsp+8Ch] [rbp+3h]
  int v33; // [rsp+94h] [rbp+Bh]

  v26 = 0LL;
  v3 = a3;
  v28 = a1;
  v4 = a1;
  v29 = a3;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v26);
  v6 = Children;
  if ( Children )
  {
    v7 = *Children;
    v8 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      v9 = Children + 2;
      do
      {
        if ( (v7 & 0x10000000) != 0 )
          v10 = (_QWORD *)*v9;
        else
          v10 = v9;
        v11 = (DirectUI::Element *)v10[v8];
        v27 = v11;
        if ( DirectUI::Element::GetLayoutPos(v11) == -2 )
        {
          v12 = *(_QWORD *)(*v4 + 256);
          if ( !v12
            || (v13 = *(_QWORD *)(v12 + 16)) == 0
            || *(_DWORD *)CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                            v13,
                            *(unsigned int *)(v12 + 4),
                            &v27) != 1 )
          {
            v30 = 0LL;
            DisplayNode = DirectUI::Element::GetDisplayNode(v11);
            if ( (unsigned int)GetGadgetRect(DisplayNode, &v30, 8LL) )
            {
              v25 = v3 - DWORD2(v30);
              v15 = v3 - DirectUI::Element::GetX(v11);
              Width = DirectUI::Element::GetWidth(v11);
              v17 = *v4;
              v32 = 0;
              v33 = 0;
              v24 = v15 - Width;
              if ( (int)CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                          v17 + 72,
                          &v27,
                          v31) < 0 )
              {
                v18 = DirectUI::Element::GetX(v11);
                v19 = DirectUI::Element::GetWidth(v11);
              }
              else
              {
                v18 = v32;
                v19 = v33 - v32;
              }
              v20 = HIDWORD(v29) - v19 - v25;
              v21 = HIDWORD(v29) - v19 - v24;
              if ( (DirectUI::Element::GetAnimation(v11) & 0x1000) != 0 )
              {
                v22 = DirectUI::Element::GetDisplayNode(v11);
                SetGadgetRect(v22, v20, DWORD1(v30), 0LL, 0, 9);
                if ( v18 == v21 )
                  v21 += v20 - v30;
              }
              DirectUI::Element::SetX(v11, v21);
              v4 = v28;
            }
          }
        }
        v7 = *v6;
        v9 = v6 + 2;
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < (*v6 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&v26);
  return 1;
}
