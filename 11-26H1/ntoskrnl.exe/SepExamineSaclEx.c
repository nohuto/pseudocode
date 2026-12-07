/*
 * XREFs of SepExamineSaclEx
 * Callers:
 *     SepAccessCheckAndAuditAlarm
 *     SepExamineGlobalSaclEx
 * Callees:
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepObjectInTypeList
 *     ExFreePoolWithTag
 *     memcmp
 *     SepSetAuditInfoForObjectType
 *     SepSidInToken
 */

void __fastcall SepExamineSaclEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        int *a8,
        _DWORD *a9,
        unsigned __int8 *a10,
        char a11,
        _BYTE *a12,
        _BYTE *a13)
{
  __int64 v13; // r10
  _BYTE *v14; // r8
  _BYTE *v16; // r9
  __int64 v17; // r11
  _DWORD *v19; // r12
  char v20; // r15
  unsigned int v21; // r13d
  _WORD *v22; // rcx
  void *v23; // rdx
  char *v24; // r14
  unsigned int v25; // ecx
  char v26; // bp
  unsigned __int8 v27; // al
  bool v28; // al
  int v29; // edi
  int v30; // eax
  int v31; // eax
  int v32; // r15d
  unsigned int v33; // ebx
  _QWORD *v34; // rax
  void *v35; // r9
  void *v36; // r8
  void *v37; // r10
  bool v38; // al
  unsigned int i; // ebx
  int v40; // eax
  unsigned int j; // ebx
  __int64 v42; // r8
  _DWORD *v43; // rdi
  unsigned __int8 *v44; // rbx
  bool v45; // al
  int v46; // eax
  unsigned int v47; // ebx
  int v48; // eax
  char v49; // al
  unsigned int v50; // eax
  unsigned int v51; // [rsp+60h] [rbp-78h]
  char v52; // [rsp+64h] [rbp-74h]
  int v53; // [rsp+68h] [rbp-70h] BYREF
  int v54; // [rsp+6Ch] [rbp-6Ch] BYREF
  unsigned int v55; // [rsp+70h] [rbp-68h]
  _DWORD *v56; // [rsp+78h] [rbp-60h] BYREF
  char *v57; // [rsp+80h] [rbp-58h]
  unsigned int v58; // [rsp+E0h] [rbp+8h]

  v13 = a3;
  v54 = -1;
  v14 = a12;
  v16 = a13;
  v17 = a2;
  v56 = 0LL;
  v19 = 0LL;
  *a12 = 0;
  *a13 = 0;
  if ( a1 && *(_WORD *)(a1 + 4) )
  {
    v51 = 0;
    v20 = 0;
    v52 = 0;
    v21 = 0;
    v55 = *(unsigned __int16 *)(a1 + 4);
    if ( (a4 & 0x2000000) != 0 )
    {
      v20 = 0x80;
      if ( *a8 >= 0 )
      {
        v20 = 64;
      }
      v52 = v20;
    }
    v22 = **(_WORD ***)(v13 + 152);
    if ( *v22 == *(_WORD *)SeAnonymousLogonSid )
    {
      v30 = memcmp(v22, SeAnonymousLogonSid, 4LL * *((unsigned __int8 *)SeAnonymousLogonSid + 1) + 8);
      v14 = a12;
      v23 = 0LL;
      v16 = a13;
      v13 = a3;
      v17 = a2;
      if ( !v30 )
      {
        v21 = 4 * *((unsigned __int8 *)SeWorldSid + 1) + 8;
        v51 = v21;
      }
    }
    else
    {
      v23 = 0LL;
    }
    v58 = 0;
    v24 = (char *)(a1 + 8);
    v57 = (char *)(a1 + 8);
    v25 = 0;
    while ( 1 )
    {
      if ( (*v14 || *v16) && a6 <= 1 )
      {
LABEL_19:
        if ( v19 )
        {
          AuthzBasepFreeSecurityAttributesList(v19);
          ExFreePoolWithTag(v19, 0);
        }
        return;
      }
      v26 = v24[1];
      if ( (v26 & 8) == 0 )
      {
        break;
      }
LABEL_18:
      ++v25;
      v20 = v52;
      v24 += *((unsigned __int16 *)v24 + 1);
      v13 = a3;
      v17 = a2;
      v58 = v25;
      v57 = v24;
      if ( v25 >= v55 )
      {
        goto LABEL_19;
      }
    }
    v27 = *v24;
    v53 = -1;
    switch ( v27 )
    {
      case 2u:
        v28 = SepSidInToken(v13, a10, (unsigned __int8 *)v24 + 8, 1, 0, a11);
        v23 = 0LL;
        if ( !v28 )
        {
          if ( !v21 )
          {
            goto LABEL_15;
          }
          if ( *(_WORD *)SeWorldSid != *((_WORD *)v24 + 4) )
          {
            goto LABEL_15;
          }
          v31 = memcmp(SeWorldSid, v24 + 8, v21);
          v23 = 0LL;
          if ( v31 )
          {
            goto LABEL_15;
          }
        }
        v29 = *((_DWORD *)v24 + 1);
        if ( !a6 )
        {
          if ( *a8 < 0 )
          {
            if ( v26 < 0 && ((v29 & a4) != 0 || v20 == (char)0x80) )
            {
              goto LABEL_48;
            }
            goto LABEL_15;
          }
          if ( (v26 & 0x40) != 0 && ((v29 & *a9) != 0 || v20 == 64) )
          {
LABEL_29:
            v14 = a12;
            *a12 = 1;
            goto LABEL_16;
          }
LABEL_15:
          v14 = a12;
LABEL_16:
          v25 = v58;
LABEL_17:
          v16 = a13;
          goto LABEL_18;
        }
        for ( i = 0; i < a6; ++i )
        {
          SepSetAuditInfoForObjectType(v26, v29, a4, a5, a6, a7, i, (__int64)a8, (__int64)a9, a12, a13);
        }
        goto LABEL_70;
      case 7u:
        v32 = *((_DWORD *)v24 + 1);
        v42 = *((_DWORD *)v24 + 2) & 1;
        v43 = (_DWORD *)((unsigned __int64)(v24 + 12) & -(__int64)((_DWORD)v42 != 0));
        v44 = (unsigned __int8 *)&v24[16 * v42 + ((*((_DWORD *)v24 + 2) & 2) != 0 ? 28LL : 12LL)];
        v45 = SepSidInToken(v13, a10, v44, 1, 0, a11);
        v23 = 0LL;
        if ( !v43 )
        {
          if ( !v45 )
          {
            if ( !v21 )
            {
              goto LABEL_15;
            }
            if ( *(_WORD *)SeWorldSid != *(_WORD *)v44 )
            {
              goto LABEL_15;
            }
            v46 = memcmp(SeWorldSid, v44, v21);
            v23 = 0LL;
            if ( v46 )
            {
              goto LABEL_15;
            }
          }
          v47 = 0;
          if ( !a6 )
          {
            goto LABEL_15;
          }
          do
          {
            SepSetAuditInfoForObjectType(v26, v32, a4, a5, a6, a7, v47++, (__int64)a8, (__int64)a9, a12, a13);
          }
          while ( v47 < a6 );
LABEL_70:
          v24 = v57;
          v19 = v56;
          v21 = v51;
LABEL_54:
          v23 = 0LL;
          goto LABEL_15;
        }
        if ( !v45 )
        {
          if ( !v21 )
          {
            goto LABEL_15;
          }
          if ( *(_WORD *)SeWorldSid != *(_WORD *)v44 )
          {
            goto LABEL_15;
          }
          v48 = memcmp(SeWorldSid, v44, v21);
          v23 = 0LL;
          if ( v48 )
          {
            goto LABEL_15;
          }
        }
        v49 = AuthzBasepObjectInTypeList(v43, a5, a6, &v53);
        v23 = 0LL;
        if ( !v49 )
        {
          goto LABEL_15;
        }
        v50 = v53;
        break;
      case 0xDu:
        v32 = *((_DWORD *)v24 + 1);
        v33 = 4 * (unsigned __int8)v24[9] + 8;
        if ( v17 && !v19 )
        {
          AuthzBasepInitializeResourceClaimsFromSacl(v17, &v56);
          v14 = a12;
          v23 = 0LL;
          v25 = v58;
          v19 = v56;
        }
        if ( (int)(*((unsigned __int16 *)v24 + 1) - v33 - 8) <= 0 )
        {
          goto LABEL_17;
        }
        v34 = *(_QWORD **)(a3 + 1096);
        if ( v34 )
        {
          v35 = (void *)v34[72];
          v23 = (void *)v34[74];
          v36 = (void *)v34[73];
          v37 = (void *)v34[75];
        }
        else
        {
          v36 = 0LL;
          v35 = 0LL;
          v37 = 0LL;
        }
        AuthzBasepEvaluateAceCondition(
          a3,
          *(_QWORD *)(a3 + 776),
          v19,
          v35,
          v23,
          v36,
          v37,
          &v24[v33 + 8],
          *((unsigned __int16 *)v24 + 1) - v33 - 8,
          1,
          0,
          &v54);
        if ( v54 != 1 )
        {
          goto LABEL_54;
        }
        v38 = SepSidInToken(a3, a10, (unsigned __int8 *)v24 + 8, 1, 0, a11);
        v23 = 0LL;
        if ( !v38 )
        {
          if ( !v21 )
          {
            goto LABEL_15;
          }
          if ( *(_WORD *)SeWorldSid != *((_WORD *)v24 + 4) )
          {
            goto LABEL_15;
          }
          v40 = memcmp(SeWorldSid, v24 + 8, v21);
          v23 = 0LL;
          if ( v40 )
          {
            goto LABEL_15;
          }
        }
        if ( !a6 )
        {
          if ( *a8 < 0 )
          {
            if ( v26 < 0 && ((v32 & a4) != 0 || v52 == (char)0x80) )
            {
LABEL_48:
              v16 = a13;
              v14 = a12;
              v25 = v58;
              *a13 = 1;
              goto LABEL_18;
            }
            goto LABEL_15;
          }
          if ( (v26 & 0x40) != 0 && ((v32 & *a9) != 0 || v52 == 64) )
          {
            goto LABEL_29;
          }
          goto LABEL_15;
        }
        for ( j = 0; j < a6; ++j )
        {
          SepSetAuditInfoForObjectType(v26, v32, a4, a5, a6, a7, j, (__int64)a8, (__int64)a9, a12, a13);
        }
        v24 = v57;
        v23 = 0LL;
        v19 = v56;
        v21 = v51;
        v50 = -1;
        break;
      default:
        goto LABEL_18;
    }
    if ( v50 == -1 )
    {
      goto LABEL_15;
    }
    SepSetAuditInfoForObjectType(v26, v32, a4, a5, a6, a7, v50, (__int64)a8, (__int64)a9, a12, a13);
    goto LABEL_54;
  }
}
