/*
 * XREFs of SepAdtClassifyObjectIntoSubCategory
 * Callers:
 *     SeAuditHandleCreation
 *     SeOperationAuditAlarm
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 *     SepAuditingEnabledForSubcategory
 *     SepIsRemovableStorageDevice
 */

__int16 __fastcall SepAdtClassifyObjectIntoSubCategory(__int64 a1, unsigned __int16 *a2, char a3, char a4)
{
  POBJECT_TYPE *v5; // rcx
  unsigned __int16 *v7; // rsi
  unsigned __int64 v8; // rdi
  __int64 v9; // r8
  unsigned __int64 v10; // r14
  SIZE_T v11; // r8
  SIZE_T v12; // rax
  int v13; // edi
  unsigned __int16 *v14; // rsi
  unsigned __int64 v15; // rdi
  __int64 v16; // r8
  unsigned __int64 v17; // rbx
  SIZE_T v18; // r8
  __int64 v19; // r10
  SIZE_T v20; // rax
  int v21; // edx
  __int64 v22; // r10
  bool IsRemovableStorageDevice; // al
  __int16 v24; // r11
  __int16 v25; // cx
  __int16 v26; // r11

  if ( a1 )
  {
    v5 = (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8))];
    if ( v5 == CmKeyObjectType )
    {
      return 118;
    }
    if ( v5 != IoFileObjectType )
    {
      if ( v5 == (POBJECT_TYPE *)IoDeviceObjectType && SepAuditingEnabledForSubcategory(129, a3, a4) )
      {
        IsRemovableStorageDevice = SepIsRemovableStorageDevice(v22);
        v25 = 119;
        if ( IsRemovableStorageDevice )
        {
          return v24;
        }
        return v25;
      }
      return 119;
    }
    if ( SepAuditingEnabledForSubcategory(129, a3, a4) && SepIsRemovableStorageDevice(*(_QWORD *)(v19 + 8)) )
    {
      return v26;
    }
    return 117;
  }
  if ( !a2 )
  {
    return 119;
  }
  v7 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
  v8 = (unsigned __int64)*a2 >> 1;
  PsGetCurrentServerSiloGlobals();
  if ( v8 > 4 )
  {
    v10 = 4LL;
    v11 = 8LL;
  }
  else
  {
    v10 = v8;
    v11 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
  }
  v12 = RtlCompareMemory(v7, L"File", v11) >> 1;
  if ( v12 >= v10 )
  {
    v13 = v8 - 4;
  }
  else
  {
    v13 = v7[v12] - aFile_1[v12];
  }
  if ( !v13 )
  {
    return 117;
  }
  v14 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
  v15 = (unsigned __int64)*a2 >> 1;
  PsGetCurrentServerSiloGlobals();
  if ( v15 <= 3 )
  {
    v17 = v15;
    v18 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
  }
  else
  {
    v17 = 3LL;
    v18 = 6LL;
  }
  v20 = RtlCompareMemory(v14, L"Key", v18) >> 1;
  if ( v20 >= v17 )
  {
    v21 = v15 - 3;
  }
  else
  {
    v21 = v14[v20] - aKey_0[v20];
  }
  return (v21 != 0) + 118;
}
