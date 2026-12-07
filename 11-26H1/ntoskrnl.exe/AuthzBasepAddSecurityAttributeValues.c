/*
 * XREFs of AuthzBasepAddSecurityAttributeValues
 * Callers:
 *     AuthzBasepAddSecurityAttribute
 * Callees:
 *     AuthzBasepAllocateSecurityAttributeValue
 *     AuthzBasepFindSecurityAttributeValue
 *     memmove
 */

__int64 __fastcall AuthzBasepAddSecurityAttributeValues(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  __int64 v5; // r12
  __int64 i; // r15
  unsigned __int16 *v7; // rdx
  __int64 SecurityAttributeValue; // rax
  __int64 v9; // rcx
  unsigned int v10; // edx
  _OWORD *v11; // rax
  _OWORD *v12; // rsi
  _QWORD *v13; // rcx
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rdx
  unsigned int v22; // edx
  unsigned int v23; // edx

  if ( *(_WORD *)(a1 + 48) == *(_WORD *)(a2 + 16) )
  {
    v4 = 0;
    v5 = a1 + 96;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= *(_DWORD *)(a2 + 24) )
      {
        return v4;
      }
      if ( *(_WORD *)(a1 + 48) == 1 || *(_WORD *)(a1 + 48) == 2 )
      {
LABEL_10:
        v7 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 32) + 8 * i);
        goto LABEL_11;
      }
      if ( *(_WORD *)(a1 + 48) == 3 )
      {
        goto LABEL_29;
      }
      if ( *(_WORD *)(a1 + 48) != 4 )
      {
        break;
      }
      v7 = (unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 24 * i);
LABEL_11:
      SecurityAttributeValue = AuthzBasepFindSecurityAttributeValue(a1, v7, *(_WORD *)(a1 + 48));
      v9 = SecurityAttributeValue;
      if ( !SecurityAttributeValue )
      {
        v10 = 0;
        switch ( *(_WORD *)(a2 + 16) )
        {
          case 3:
            v10 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 16LL * (unsigned int)i);
            break;
          case 4:
            v10 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 24LL * (unsigned int)i + 8);
            break;
          case 5:
          case 0x10:
            v10 = *(_DWORD *)(*(_QWORD *)(a2 + 32) + 16LL * (unsigned int)i + 8);
            break;
        }
        v11 = AuthzBasepAllocateSecurityAttributeValue(v10);
        v12 = v11;
        if ( !v11 )
        {
          return (unsigned int)-1073741670;
        }
        switch ( *(_WORD *)(a2 + 16) )
        {
          case 1:
          case 2:
LABEL_23:
            *((_QWORD *)v11 + 5) = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL * (unsigned int)i);
            break;
          case 3:
            v16 = v11 + 4;
            v17 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 16LL * (unsigned int)i);
            *((_WORD *)v11 + 20) = v17;
            *((_WORD *)v11 + 21) = v17;
            *((_QWORD *)v11 + 6) = v11 + 4;
            v18 = *(const void **)(*(_QWORD *)(a2 + 32) + 16LL * (unsigned int)i + 8);
            goto LABEL_36;
          case 4:
            *((_QWORD *)v11 + 5) = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 24LL * (unsigned int)i);
            v16 = v11 + 4;
            v23 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 24LL * (unsigned int)i + 8);
            *((_WORD *)v11 + 24) = v23;
            v17 = v23;
            *((_QWORD *)v11 + 7) = v11 + 4;
            v18 = *(const void **)(*(_QWORD *)(a2 + 32) + 24LL * (unsigned int)i + 16);
LABEL_36:
            memmove(v16, v18, v17);
            break;
          case 5:
            goto LABEL_44;
          case 6:
            goto LABEL_23;
          case 0x10:
LABEL_44:
            v16 = v11 + 4;
            v22 = *(_DWORD *)(*(_QWORD *)(a2 + 32) + 16LL * (unsigned int)i + 8);
            *((_DWORD *)v11 + 12) = v22;
            v17 = v22;
            *((_QWORD *)v11 + 5) = v11 + 4;
            v18 = *(const void **)(*(_QWORD *)(a2 + 32) + 16LL * (unsigned int)i);
            goto LABEL_36;
        }
        if ( (v12[2] & 2) == 0 )
        {
          v13 = *(_QWORD **)(a1 + 104);
          if ( *v13 != v5 )
          {
            goto LABEL_26;
          }
          *((_QWORD *)v12 + 3) = v13;
          *((_QWORD *)v12 + 2) = v5;
          *v13 = v12 + 1;
          *(_QWORD *)(a1 + 104) = v12 + 1;
          *((_DWORD *)v12 + 8) |= 2u;
          ++*(_DWORD *)(a1 + 88);
        }
        continue;
      }
      v15 = *(_DWORD *)(SecurityAttributeValue + 32);
      if ( (v15 & 4) == 0 )
      {
        return (unsigned int)-1073741771;
      }
      *(_DWORD *)(SecurityAttributeValue + 32) = v15 & 0xFFFFFFFB;
      if ( (v15 & 2) != 0 )
      {
        v19 = SecurityAttributeValue + 16;
        v20 = *(_QWORD *)(v9 + 16);
        if ( *(_QWORD *)(v20 + 8) != v9 + 16 || (v21 = *(_QWORD **)(v9 + 24), *v21 != v19) )
        {
LABEL_26:
          __fastfail(3u);
        }
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
        *(_DWORD *)(v9 + 32) &= ~2u;
        --*(_DWORD *)(a1 + 88);
      }
      --*(_DWORD *)(a1 + 64);
    }
    if ( *(_WORD *)(a1 + 48) != 5 )
    {
      if ( *(_WORD *)(a1 + 48) == 6 )
      {
        goto LABEL_10;
      }
      if ( *(_WORD *)(a1 + 48) != 16 )
      {
        return (unsigned int)-1073741811;
      }
    }
LABEL_29:
    v7 = (unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 16LL * (unsigned int)i);
    goto LABEL_11;
  }
  return (unsigned int)-1073741811;
}
