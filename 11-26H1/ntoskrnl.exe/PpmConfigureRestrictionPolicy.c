/*
 * XREFs of PpmConfigureRestrictionPolicy
 * Callers:
 *     PpmParkApplyPolicy
 * Callees:
 *     <none>
 */

void __fastcall PpmConfigureRestrictionPolicy(__int64 a1)
{
  unsigned __int16 v2; // r10
  _BYTE *v3; // r8
  __int64 v4; // rdi
  __int64 v5; // r11
  __int64 *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int16 v10; // ax
  int v11; // ecx
  unsigned __int64 i; // rax
  int v13; // eax
  unsigned __int16 v14; // ax

  if ( *(_DWORD *)(a1 + 1192) <= 1u )
  {
    return;
  }
  v2 = *(_WORD *)(a1 + 8);
  v3 = (_BYTE *)(a1 + 1198);
  v4 = dword_140F11E2C;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  do
  {
    v8 = (unsigned int)PpmQosClassesOrdered[2 * v7];
    if ( !LOBYTE(PpmQosClassesOrdered[2 * v7 + 1]) )
    {
      v2 = *(_WORD *)(a1 + 8);
    }
    switch ( (_DWORD)v8 )
    {
      case 0:
        goto LABEL_10;
      case 1:
        v9 = PpmEntryLevelPerfProfile;
        break;
      case 2:
        v9 = PpmBackgroundProfile;
        break;
      case 3:
        v9 = PpmMultimediaQosProfile;
        if ( PpmMultimediaQosProfile )
        {
LABEL_13:
          v6 = (__int64 *)(v9 + 712 * v4 + 40);
          v5 = *v6;
          goto LABEL_14;
        }
LABEL_10:
        v6 = &PpmCurrentProfile[89 * dword_140F11E2C + 5];
        v5 |= 0x8000000000000uLL;
        goto LABEL_14;
      case 4:
        goto LABEL_10;
      case 5:
        v9 = PpmEcoQosProfile;
        break;
      case 6:
        v9 = PpmUtilityQosProfile;
        break;
      default:
        goto LABEL_10;
    }
    if ( v9 )
    {
      goto LABEL_13;
    }
LABEL_14:
    if ( v6 && (v5 & 0x8000000000000LL) != 0 )
    {
      v14 = *((unsigned __int8 *)v6 + 708);
      if ( v2 )
      {
        if ( (_BYTE)v14 && v2 >= v14 )
        {
          v2 = *((unsigned __int8 *)v6 + 708);
        }
      }
      else
      {
        v2 = *((unsigned __int8 *)v6 + 708);
      }
    }
    ++v7;
    v10 = v2 < *(_WORD *)(a1 + 8) ? v2 : 0;
    *(_WORD *)(a1 + 2 * v8 + 1198) = v10;
    v2 = v10;
  }
  while ( v7 != 7 );
  v11 = *(_DWORD *)(a1 + 1192);
  for ( i = 14LL; ((unsigned __int8)v3 & 7) != 0 && i; --i )
  {
    if ( *v3 )
    {
LABEL_21:
      v13 = 3;
      goto LABEL_22;
    }
    ++v3;
  }
  while ( i >= 8 )
  {
    if ( *(_QWORD *)v3 )
    {
      goto LABEL_21;
    }
    v3 += 8;
    i -= 8LL;
  }
  while ( i )
  {
    if ( *v3 )
    {
      goto LABEL_21;
    }
    ++v3;
    --i;
  }
  v13 = 2;
LABEL_22:
  *(_DWORD *)(a1 + 1192) = v13;
  *(_BYTE *)(a1 + 1196) = v13 != v11;
}
