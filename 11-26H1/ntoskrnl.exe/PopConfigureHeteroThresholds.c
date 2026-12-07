/*
 * XREFs of PopConfigureHeteroThresholds
 * Callers:
 *     PopConfigureHeteroPolicies
 * Callees:
 *     Feature_UpperThresholdInheritance__private_IsEnabledPreCheck
 */

__int64 __fastcall PopConfigureHeteroThresholds(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // edi
  unsigned __int8 v3; // r14
  unsigned __int8 v4; // r15
  __int64 *v5; // r9
  __int64 v6; // r10
  __int64 v7; // r11
  unsigned __int8 v8; // si
  unsigned __int8 v9; // bp
  __int64 i; // r12
  __int64 v12; // r13
  unsigned __int8 v13; // r8
  __int64 v14; // rdx
  unsigned __int8 v15; // cl
  __int64 v16; // rcx
  unsigned __int8 v17; // r10
  unsigned __int8 v18; // r8
  __int64 j; // r9
  unsigned __int8 v20; // cl
  __int64 v21; // rdx
  unsigned __int8 v22; // cl
  __int64 v23; // rax
  char v24; // cl
  __int64 result; // rax
  unsigned __int8 v26; // cl
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx

  v2 = a2;
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  LOBYTE(v7) = 0;
  v8 = a2;
  v9 = a2;
  for ( i = 0LL; i != 7; ++i )
  {
    v12 = (unsigned int)PpmQosClassesOrdered[2 * i];
    if ( !LOBYTE(PpmQosClassesOrdered[2 * i + 1]) )
    {
      v3 = 0;
      v4 = 0;
      v5 = 0LL;
      v8 = v2;
      v9 = v2;
    }
    if ( !(_DWORD)v12 )
    {
LABEL_9:
      v6 |= 0xC000000000000000uLL;
      v5 = &PpmCurrentProfile[89 * dword_140F11E2C + 5];
      LOBYTE(v7) = v7 | 3;
      goto LABEL_10;
    }
    if ( (_DWORD)v12 == 1 )
    {
      v29 = PpmEntryLevelPerfProfile;
      if ( !PpmEntryLevelPerfProfile )
      {
        goto LABEL_10;
      }
      goto LABEL_48;
    }
    if ( (_DWORD)v12 != 2 )
    {
      if ( (_DWORD)v12 != 3 )
      {
        switch ( (_DWORD)v12 )
        {
          case 4:
            goto LABEL_9;
          case 5:
            v27 = PpmEcoQosProfile;
            break;
          case 6:
            v27 = PpmUtilityQosProfile;
            break;
          default:
            goto LABEL_9;
        }
        goto LABEL_45;
      }
      v29 = PpmMultimediaQosProfile;
      if ( !PpmMultimediaQosProfile )
      {
        goto LABEL_9;
      }
LABEL_48:
      v30 = 712LL * dword_140F11E2C;
      v5 = (__int64 *)(v30 + v29 + 40);
      v7 = *(_QWORD *)(v30 + v29 + 48);
      v6 = *v5;
      goto LABEL_10;
    }
    v27 = PpmBackgroundProfile;
LABEL_45:
    if ( v27 )
    {
      v28 = 712LL * dword_140F11E2C;
      v5 = (__int64 *)(v28 + v27 + 40);
      v7 = *(_QWORD *)(v28 + v27 + 48);
      v6 = *v5;
    }
LABEL_10:
    if ( v5 )
    {
      if ( (v6 & 0x4000000000000000LL) != 0 )
      {
        v8 = *((_BYTE *)v5 + 666);
      }
      if ( v6 < 0 )
      {
        v3 = *((_BYTE *)v5 + 664);
      }
      if ( (v7 & 1) != 0 )
      {
        v9 = *((_BYTE *)v5 + 667);
      }
      if ( (v7 & 2) != 0 )
      {
        v4 = *((_BYTE *)v5 + 665);
      }
    }
    v13 = v4;
    v14 = v3;
    if ( v4 > (unsigned __int8)v2 )
    {
      v13 = v2;
    }
    v15 = v9;
    if ( v3 > (unsigned __int8)v2 )
    {
      v14 = v2;
    }
    if ( v9 > (unsigned __int8)v2 )
    {
      v15 = v2;
    }
    v9 = v15;
    v16 = v8;
    v4 = v9;
    if ( v8 > (unsigned __int8)v2 )
    {
      v16 = v2;
    }
    *(_BYTE *)(a1 + 2 * v12 + 77) = v9;
    v8 = v16;
    *(_BYTE *)(a1 + 2 * v12 + 76) = v16;
    v3 = v16;
    if ( (unsigned __int8)v14 <= (unsigned __int8)v16 )
    {
      v3 = v14;
    }
    if ( v13 <= v9 )
    {
      v4 = v13;
    }
    *(_BYTE *)(a1 + 2 * v12 + 90) = v3;
    *(_BYTE *)(a1 + 2 * v12 + 91) = v4;
  }
  Feature_UpperThresholdInheritance__private_IsEnabledPreCheck(v16, v14, 0xC000000000000000uLL);
  v17 = *(_BYTE *)(a1 + 76);
  v18 = *(_BYTE *)(a1 + 77);
  for ( j = 1LL; j != 7; ++j )
  {
    if ( !LOBYTE(PpmQosClassesOrdered[2 * j + 1]) )
    {
      v17 = *(_BYTE *)(a1 + 76);
      v18 = *(_BYTE *)(a1 + 77);
    }
    v20 = *(_BYTE *)(a1 + 2LL * (unsigned int)PpmQosClassesOrdered[2 * j] + 76);
    v21 = (unsigned int)PpmQosClassesOrdered[2 * j];
    if ( v20 >= v17 )
    {
      v20 = v17;
    }
    v17 = v20;
    *(_BYTE *)(a1 + 2 * v21 + 76) = v20;
    v22 = *(_BYTE *)(a1 + 2 * v21 + 77);
    if ( v22 >= v18 )
    {
      v22 = v18;
    }
    v18 = v22;
    v23 = -(__int64)(*(_BYTE *)(a1 + 2 * v21 + 90) < v17);
    *(_BYTE *)(a1 + 2 * v21 + 77) = v22;
    v24 = *(_BYTE *)(a1 + (v23 & 0xE) + 76 + 2 * v21);
    result = *(unsigned __int8 *)(a1 + 2 * v21 + 91);
    *(_BYTE *)(a1 + 2 * v21 + 90) = v24;
    v26 = v18;
    if ( (unsigned __int8)result < v18 )
    {
      v26 = result;
    }
    *(_BYTE *)(a1 + 2 * v21 + 91) = v26;
  }
  return result;
}
