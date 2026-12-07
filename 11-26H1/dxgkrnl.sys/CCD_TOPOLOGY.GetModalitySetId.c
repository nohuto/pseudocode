/*
 * XREFs of ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 * Callers:
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     ?SaveTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEBVCCD_TOPOLOGY@@_N@Z
 *     _anonymous_namespace_::_UpdateConnectedSetCallback
 * Callees:
 *     ??0CCD_SET_STRING_ID@@QEAA@AEBU_UNICODE_STRING@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?_QueryTopologySetIdStr@CCD_TOPOLOGY@@AEBAJPEAGG@Z
 *     ?ClearModalitySetId@CCD_TOPOLOGY@@QEBAXXZ
 */

void **__fastcall CCD_TOPOLOGY::GetModalitySetId(void **this)
{
  unsigned __int16 *v2; // rsi
  unsigned __int16 v3; // r8
  unsigned __int16 *v4; // rdi
  unsigned int v5; // edx
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // rcx
  CCD_SET_STRING_ID *v9; // rax
  _WORD *v10; // rax
  __int16 v11; // cx
  _WORD *v12; // rdx
  unsigned int i; // r8d
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  SIZE_T v17; // rax
  unsigned __int64 v18; // kr00_8
  PVOID v19; // rax
  __int64 v20; // r8
  unsigned __int16 v21; // ax
  unsigned int v22; // edx
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned int j; // r8d
  _WORD *v27; // rdx
  unsigned __int16 v28; // ax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v30[104]; // [rsp+30h] [rbp-68h] BYREF

  if ( *(int *)this < 0 || !*((_WORD *)this + 4) )
  {
    CCD_TOPOLOGY::ClearModalitySetId(this);
    v2 = (unsigned __int16 *)operator new[](0x8002uLL, 0x63644356u, POOL_FLAG_PAGED);
    if ( v2 )
    {
      v4 = (unsigned __int16 *)this[8];
      v5 = 0;
      v6 = v4[10];
      if ( (_WORD)v6 )
      {
        do
        {
          v7 = v5++;
          v8 = 148 * v7;
          *(_DWORD *)&v4[v8 + 156] |= 2u;
          *(_DWORD *)&v4[v8 + 160] = 0;
        }
        while ( v5 < v6 );
      }
      if ( (int)CCD_TOPOLOGY::_QueryTopologySetIdStr((CCD_TOPOLOGY *)this, v2, v3) < 0 )
      {
        goto LABEL_36;
      }
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, v2);
      v9 = CCD_SET_STRING_ID::CCD_SET_STRING_ID((CCD_SET_STRING_ID *)v30, &DestinationString);
      CCD_SET_STRING_ID::operator=((CCD_SET_STRING_ID *)this, (__int64)v9);
      CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v30);
      if ( *(int *)this >= 0 && *((_WORD *)this + 4) )
      {
        v10 = this[8];
        if ( v10 )
        {
          v11 = v10[10];
        }
        else
        {
          v11 = 0;
        }
        if ( v11 != *((_WORD *)this + 16) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2395;
        }
        v12 = this[8];
        for ( i = 0; ; ++i )
        {
          v14 = v12 ? v12[10] : 0;
          if ( i >= v14 || *(_DWORD *)&v12[148 * i + 160] != i )
          {
            break;
          }
        }
        if ( v12 )
        {
          v15 = v12[10];
        }
        else
        {
          v15 = 0;
        }
        if ( i >= v15 )
        {
          goto LABEL_36;
        }
        if ( v12 )
        {
          v16 = v12[10];
        }
        else
        {
          v16 = 0;
        }
        v18 = v16;
        v17 = 2LL * v16;
        if ( !is_mul_ok(v18, 2uLL) )
        {
          v17 = -1LL;
        }
        v19 = operator new[](v17, 0x63644356u, POOL_FLAG_PAGED);
        this[7] = v19;
        if ( v19 )
        {
          for ( j = 0; ; ++j )
          {
            v27 = this[8];
            v28 = v27 ? v27[10] : 0;
            if ( j >= v28 )
            {
              break;
            }
            *((_WORD *)this[7] + *(unsigned int *)&v27[148 * j + 160]) = j;
          }
          goto LABEL_36;
        }
        v20 = (__int64)this[8];
        if ( v20 )
        {
          v21 = *(_WORD *)(v20 + 20);
        }
        else
        {
          v21 = 0;
        }
        WdLogSingleEntry3(6LL, (__int64)this, v20, v21);
        WdLogGlobalForLineNumber = 2420;
      }
      CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)this);
LABEL_36:
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
      v22 = 0;
      if ( (_WORD)v6 )
      {
        do
        {
          v23 = v22++;
          v24 = 148 * v23;
          *(_DWORD *)&v4[v24 + 160] = 0;
          *(_DWORD *)&v4[v24 + 156] &= ~2u;
        }
        while ( v22 < v6 );
      }
    }
  }
  return this;
}
