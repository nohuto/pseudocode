/*
 * XREFs of ?StDmPageError@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@J@Z
 * Callers:
 *     ?StDmFinishPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@J@Z
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     SmEtwLogStoreCorruption
 *     SmLogConsumedPoison
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmPageError(
        __int64 a1,
        unsigned __int64 a2,
        void *a3,
        ULONG_PTR a4,
        __int64 a5,
        unsigned int a6)
{
  unsigned int v7; // ebx
  int v11; // edi
  __int64 result; // rax
  int v13; // eax
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v7 = a6;
  if ( ((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x40) != 0)) != 0
    && (*(_BYTE *)(a4 + 20) & 0x18) != 0x18 )
  {
    v14 = 0LL;
    if ( ((a6 + 1073740576) & 0xFFFFFFFD) != 0 )
    {
      if ( a6 == -1073741761 )
      {
        BYTE1(v14) = 1;
      }
    }
    else
    {
      BYTE1(v14) = 2;
    }
    SmEtwLogStoreCorruption(
      (REGHANDLE *)((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x40) != 0)),
      (__int64)&qword_140E27EA8,
      a1,
      a2,
      *(_WORD *)(a4 + 4),
      &v14);
  }
  v11 = *(_DWORD *)(a1 + 824);
  if ( (v11 & 2) != 0 && (_BYTE)KdDebuggerEnabled )
  {
    __debugbreak();
  }
  if ( (*(_DWORD *)(a1 + 776) & 0x20000) != 0 )
  {
    if ( v7 == -1073740576 )
    {
      result = ST_STORE<SM_TRAITS>::StDmHandleDecompressionFailure(a1, a2, a3, a4, a5);
      if ( (int)result >= 0 )
      {
        return result;
      }
    }
    else if ( v7 == -1073740574 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 2080));
      SmLogConsumedPoison(a2, *(unsigned __int16 *)(a4 + 4), 0LL);
    }
  }
  if ( (v11 & 3) == 3 )
  {
    v13 = -1073741116;
    if ( v7 != -1073740576 )
    {
      v13 = v7;
    }
    KeBugCheckEx(0x12Bu, v13, *(unsigned __int16 *)(a4 + 4), a2, (ULONG_PTR)a3);
  }
  return v7;
}
