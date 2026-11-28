/*
 * XREFs of ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z @ 0x1803B6FCC
 * Callers:
 *     ?ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x18025F190 (-ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18025F240 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1801379B0 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803B8564 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803B85C8 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     UserAssocSetWindowsDefault @ 0x1803B8FF4 (UserAssocSetWindowsDefault.c)
 */

__int64 __fastcall ApplyDefaultAssociationsXml(struct IStream *a1)
{
  unsigned __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // r12
  unsigned int v4; // r15d
  unsigned __int64 v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-38h]
  __int64 v12; // [rsp+38h] [rbp-30h]

  v1 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v2 = _LoadDefaultAssociationsXml(a1, &v9);
  v3 = v9;
  v4 = v2;
  if ( v2 >= 0 )
  {
    v5 = 0LL;
    if ( !v10 )
      goto LABEL_8;
    do
    {
      v6 = *(_QWORD *)(v3 + 8 * v5);
      if ( !_IsGeneratedProgId((const unsigned __int16 *)(v6 + 1040)) )
        UserAssocSetWindowsDefault(v7, v6, v6 + 1040);
      ++v5;
    }
    while ( v5 < v10 );
  }
  if ( v10 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v3 + 8 * v1++));
    while ( v1 < v10 );
  }
LABEL_8:
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v9);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v9);
  return v4;
}
