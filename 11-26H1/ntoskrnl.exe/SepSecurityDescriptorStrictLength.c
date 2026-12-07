/*
 * XREFs of SepSecurityDescriptorStrictLength
 * Callers:
 *     RtlLengthSecurityDescriptorStrict
 *     SeOperationAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepCheckAndCopySelfRelativeSD
 * Callees:
 *     <none>
 */

__int64 __fastcall SepSecurityDescriptorStrictLength(__int64 a1)
{
  __int16 v1; // r10
  __int64 v2; // rdx
  unsigned int v3; // r11d
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rcx

  v1 = *(_WORD *)(a1 + 2);
  v2 = 20LL;
  v3 = 20;
  if ( v1 >= 0 )
  {
    v3 = 40;
    v2 = 40LL;
  }
  if ( v1 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    v5 = *(unsigned int *)(a1 + 4);
    if ( !(_DWORD)v5 )
    {
      goto LABEL_35;
    }
    v6 = v5 + a1;
  }
  if ( v6 )
  {
    v7 = (4 * *(unsigned __int8 *)(v6 + 1) + 11) & 0xFFFFFFFC;
    v3 += v7;
    v8 = v6 + v7;
    goto LABEL_8;
  }
LABEL_35:
  v8 = a1 + v2;
LABEL_8:
  if ( v1 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 16);
  }
  else
  {
    v9 = *(unsigned int *)(a1 + 8);
    if ( !(_DWORD)v9 )
    {
      goto LABEL_14;
    }
    v10 = a1 + v9;
  }
  if ( v10 )
  {
    v11 = (4 * *(unsigned __int8 *)(v10 + 1) + 11) & 0xFFFFFFFC;
    v3 += v11;
    v12 = v10 + v11;
    if ( v12 > v8 )
    {
      v8 = v12;
    }
  }
LABEL_14:
  if ( (v1 & 4) == 0 )
  {
    goto LABEL_21;
  }
  if ( v1 >= 0 )
  {
    v14 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    v13 = *(unsigned int *)(a1 + 16);
    if ( !(_DWORD)v13 )
    {
      goto LABEL_21;
    }
    v14 = a1 + v13;
  }
  if ( v14 )
  {
    v15 = (*(unsigned __int16 *)(v14 + 2) + 3) & 0xFFFFFFFC;
    v16 = v15 + v14;
    v3 += v15;
    if ( v16 > v8 )
    {
      v8 = v16;
    }
  }
LABEL_21:
  if ( (v1 & 0x10) == 0 )
  {
    goto LABEL_28;
  }
  if ( v1 >= 0 )
  {
    v18 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    v17 = *(unsigned int *)(a1 + 12);
    if ( !(_DWORD)v17 )
    {
      goto LABEL_28;
    }
    v18 = a1 + v17;
  }
  if ( v18 )
  {
    v19 = (*(unsigned __int16 *)(v18 + 2) + 3) & 0xFFFFFFFC;
    v20 = v19 + v18;
    v3 += v19;
    if ( v20 > v8 )
    {
      LODWORD(v8) = v20;
    }
  }
LABEL_28:
  if ( v1 < 0 )
  {
    return (unsigned int)(v8 - a1);
  }
  else
  {
    return v3;
  }
}
