/*
 * XREFs of ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x18040944C
 * Callers:
 *     _lambda_db110ca000ba29e8bf3005023ac313a4_::operator() @ 0x180401C38 (_lambda_db110ca000ba29e8bf3005023ac313a4_--operator().c)
 *     _lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator() @ 0x180401E94 (_lambda_e37950d0f926455d4fd8647f9c3e6e34_--operator().c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerResultWithMarshaledCallbacks::MarshalCallbacks(
        CPickerResultWithMarshaledCallbacks *this,
        const struct PICKER_RESULTS *a2)
{
  _QWORD *v3; // rsi
  LPSTREAM **v4; // rdx
  int v5; // edi
  __int64 i; // rbp
  LPSTREAM *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  LPSTREAM *v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_QWORD *)((char *)this + 16);
  v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         (char *)this + 16,
         *((unsigned int *)a2 + 2));
  for ( i = 0LL; v5 >= 0; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *((_DWORD *)a2 + 2) )
      break;
    v7 = 0LL;
    v11 = 0LL;
    v8 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 8 * i);
    if ( v8 )
    {
      v5 = CMarshaledInterface::Marshal((__int64 *)&v11, (__int64)&GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922, v8, 1);
      v7 = v11;
    }
    if ( v5 >= 0 )
    {
      v5 = 0;
      v9 = v3[1];
      if ( v9 != v3[3]
        || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   v3,
                   v9 + 1),
            v5 >= 0) )
      {
        v4 = (LPSTREAM **)(*v3 + 8 * v3[1]++);
        if ( v4 )
        {
          *v4 = 0LL;
          if ( v4 != &v11 )
          {
            *v4 = v7;
            v11 = 0LL;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v11, (volatile int *)v4);
  }
  return (unsigned int)v5;
}
