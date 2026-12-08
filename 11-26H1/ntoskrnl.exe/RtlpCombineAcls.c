/*
 * XREFs of RtlpCombineAcls
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall RtlpCombineAcls(
        unsigned __int64 a1,
        ACL *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        PACL a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 v9; // r12
  __int64 result; // rax
  unsigned int v13; // r15d
  char *v14; // r14
  unsigned int AclRevision; // esi
  unsigned int v16; // r10d
  unsigned __int16 v17; // dx
  int v18; // r11d
  unsigned __int64 i; // r9
  USHORT AceCount; // cx
  int v21; // r11d
  ACL *j; // rdx
  unsigned __int16 v23; // cx
  int v24; // r11d
  __int64 k; // rdx
  unsigned __int16 v26; // cx
  int v27; // r11d
  __int64 m; // rdx
  USHORT v29; // cx
  int v30; // r11d
  PACL n; // r9
  unsigned __int16 v32; // cx
  int v33; // r11d
  unsigned __int64 ii; // rdx
  unsigned __int16 v35; // cx
  int v36; // r11d
  unsigned __int64 jj; // rdx
  unsigned int v38; // ebx
  unsigned int v39; // edi
  char *Pool2; // rax
  unsigned int v41; // edi
  char *v42; // rbx
  unsigned __int64 v43; // rax
  unsigned int v44; // ebp
  unsigned __int16 *v45; // rsi
  ACL *v46; // rsi
  unsigned int kk; // ebp
  unsigned __int16 *v48; // rsi
  unsigned int mm; // ebp
  unsigned __int16 *v50; // rsi
  unsigned int nn; // ebp
  PACL v52; // rsi
  unsigned int i1; // ebp
  unsigned __int16 *v54; // rsi
  unsigned int i2; // ebp
  unsigned __int16 *v56; // rsi

  v9 = a5;
  if ( a3 | (unsigned __int64)a2 | a1 || (unsigned __int64)a7 | a6 | a5 | a4 )
  {
    v13 = 0;
    v14 = 0LL;
    AclRevision = 2;
    v16 = 8;
    if ( a1 )
    {
      v17 = *(_WORD *)(a1 + 4);
      if ( v17 )
      {
        v18 = 0;
        for ( i = a1 + 8; ; i += *(unsigned __int16 *)(i + 2) )
        {
          switch ( *(_BYTE *)i )
          {
            case 2:
            case 3:
            case 7:
            case 8:
            case 0xD:
            case 0xE:
            case 0xF:
            case 0x10:
              if ( v16 + *(unsigned __int16 *)(i + 2) < v16 )
              {
                goto LABEL_130;
              }
              v16 += *(unsigned __int16 *)(i + 2);
              if ( a9 )
              {
                *a9 |= 8u;
                v17 = *(_WORD *)(a1 + 4);
              }
              if ( *(unsigned __int8 *)a1 > AclRevision )
              {
                AclRevision = *(unsigned __int8 *)a1;
              }
              break;
            default:
              break;
          }
          if ( ++v18 >= (unsigned int)v17 )
          {
            break;
          }
        }
      }
    }
    if ( a2 )
    {
      AceCount = a2->AceCount;
      if ( AceCount )
      {
        v21 = 0;
        for ( j = a2 + 1; ; j = (ACL *)((char *)j + j->AclSize) )
        {
          if ( j->AclRevision == 17 )
          {
            if ( v16 + j->AclSize < v16 )
            {
              goto LABEL_130;
            }
            v16 += j->AclSize;
            if ( a9 )
            {
              *a9 |= 0x10u;
              AceCount = a2->AceCount;
            }
            if ( a2->AclRevision > AclRevision )
            {
              AclRevision = a2->AclRevision;
            }
          }
          if ( ++v21 >= (unsigned int)AceCount )
          {
            break;
          }
        }
      }
    }
    if ( a5 )
    {
      v23 = *(_WORD *)(a5 + 4);
      if ( v23 )
      {
        v24 = 0;
        for ( k = a5 + 8; ; k += *(unsigned __int16 *)(k + 2) )
        {
          if ( *(_BYTE *)k == 20 )
          {
            if ( v16 + *(unsigned __int16 *)(k + 2) < v16 )
            {
              goto LABEL_130;
            }
            v16 += *(unsigned __int16 *)(k + 2);
            if ( a9 )
            {
              *a9 |= 0x80u;
              v23 = *(_WORD *)(a5 + 4);
            }
            if ( *(unsigned __int8 *)a5 > AclRevision )
            {
              AclRevision = *(unsigned __int8 *)a5;
            }
          }
          if ( ++v24 >= (unsigned int)v23 )
          {
            break;
          }
        }
      }
    }
    if ( a6 )
    {
      v26 = *(_WORD *)(a6 + 4);
      if ( v26 )
      {
        v27 = 0;
        for ( m = a6 + 8; ; m += *(unsigned __int16 *)(m + 2) )
        {
          if ( *(_BYTE *)m == 21 )
          {
            if ( v16 + *(unsigned __int16 *)(m + 2) < v16 )
            {
              goto LABEL_130;
            }
            v16 += *(unsigned __int16 *)(m + 2);
            if ( a9 )
            {
              *a9 |= 0x100u;
              v26 = *(_WORD *)(a6 + 4);
            }
            if ( *(unsigned __int8 *)a6 > AclRevision )
            {
              AclRevision = *(unsigned __int8 *)a6;
            }
          }
          if ( ++v27 >= (unsigned int)v26 )
          {
            break;
          }
        }
      }
    }
    if ( a7 )
    {
      v29 = a7->AceCount;
      if ( v29 )
      {
        v30 = 0;
        for ( n = a7 + 1; ; n = (PACL)((char *)n + n->AclSize) )
        {
          if ( n->AclRevision == 22 || n->AclRevision == 23 )
          {
            if ( v16 + n->AclSize < v16 )
            {
              goto LABEL_130;
            }
            v16 += n->AclSize;
            if ( a9 )
            {
              *a9 |= 0x200u;
              v29 = a7->AceCount;
            }
            if ( a7->AclRevision > AclRevision )
            {
              AclRevision = a7->AclRevision;
            }
          }
          if ( ++v30 >= (unsigned int)v29 )
          {
            break;
          }
        }
      }
    }
    if ( a3 )
    {
      v32 = *(_WORD *)(a3 + 4);
      if ( v32 )
      {
        v33 = 0;
        for ( ii = a3 + 8; ; ii += *(unsigned __int16 *)(ii + 2) )
        {
          if ( *(_BYTE *)ii == 18 )
          {
            if ( v16 + *(unsigned __int16 *)(ii + 2) < v16 )
            {
              goto LABEL_130;
            }
            v16 += *(unsigned __int16 *)(ii + 2);
            if ( a9 )
            {
              *a9 |= 0x20u;
              v32 = *(_WORD *)(a3 + 4);
            }
            if ( *(unsigned __int8 *)a3 > AclRevision )
            {
              AclRevision = *(unsigned __int8 *)a3;
            }
          }
          if ( ++v33 >= (unsigned int)v32 )
          {
            break;
          }
        }
      }
    }
    if ( a4 )
    {
      v35 = *(_WORD *)(a4 + 4);
      if ( v35 )
      {
        v36 = 0;
        for ( jj = a4 + 8; ; jj += *(unsigned __int16 *)(jj + 2) )
        {
          if ( *(_BYTE *)jj == 19 )
          {
            if ( v16 + *(unsigned __int16 *)(jj + 2) < v16 )
            {
              goto LABEL_130;
            }
            v16 += *(unsigned __int16 *)(jj + 2);
            if ( a9 )
            {
              *a9 |= 0x40u;
              v35 = *(_WORD *)(a4 + 4);
            }
            if ( *(unsigned __int8 *)a4 > AclRevision )
            {
              AclRevision = *(unsigned __int8 *)a4;
            }
          }
          if ( ++v36 >= (unsigned int)v35 )
          {
            break;
          }
        }
      }
    }
    v38 = v16 + 3;
    if ( v16 + 3 < v16 )
    {
LABEL_130:
      v41 = -1073741675;
    }
    else
    {
      v39 = v38 & 0xFFFFFFFC;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v38 & 0xFFFFFFFC, 'dSeS');
      v14 = Pool2;
      if ( Pool2 )
      {
        if ( (v38 & 0xFFFFFFF8) != 0 )
        {
          if ( AclRevision - 2 > 2 || v39 > 0xFFFC )
          {
            v41 = -1073741811;
            ExFreePoolWithTag(Pool2, 0);
            v14 = 0LL;
          }
          else
          {
            memset_0(Pool2, 0, v38 & 0xFFFFFFFC);
            *((_WORD *)v14 + 1) = v39;
            v42 = v14 + 8;
            v41 = 0;
            v43 = (unsigned __int64)&v14[*((unsigned __int16 *)v14 + 1)];
            *v14 = AclRevision;
            v14[1] = 0;
            *((_DWORD *)v14 + 1) = 0;
            if ( (unsigned __int64)(v14 + 8) > v43 )
            {
              v42 = 0LL;
            }
            if ( a1 )
            {
              v44 = 0;
              v45 = (unsigned __int16 *)(a1 + 8);
              if ( *(_WORD *)(a1 + 4) )
              {
                do
                {
                  switch ( *(_BYTE *)v45 )
                  {
                    case 2:
                    case 3:
                    case 7:
                    case 8:
                    case 0xD:
                    case 0xE:
                    case 0xF:
                    case 0x10:
                      memmove(v42, v45, v45[1]);
                      ++*((_WORD *)v14 + 2);
                      v42 += v45[1];
                      break;
                    default:
                      break;
                  }
                  ++v44;
                  v45 = (unsigned __int16 *)((char *)v45 + v45[1]);
                }
                while ( v44 < *(unsigned __int16 *)(a1 + 4) );
                v9 = a5;
                v41 = 0;
              }
            }
            if ( a2 )
            {
              v46 = a2 + 1;
              for ( kk = 0; kk < a2->AceCount; v46 = (ACL *)((char *)v46 + v46->AclSize) )
              {
                if ( v46->AclRevision == 17 )
                {
                  memmove(v42, v46, v46->AclSize);
                  ++*((_WORD *)v14 + 2);
                  v42 += v46->AclSize;
                }
                ++kk;
              }
            }
            if ( v9 )
            {
              v48 = (unsigned __int16 *)(v9 + 8);
              for ( mm = 0; mm < *(unsigned __int16 *)(v9 + 4); v48 = (unsigned __int16 *)((char *)v48 + v48[1]) )
              {
                if ( *(_BYTE *)v48 == 20 )
                {
                  memmove(v42, v48, v48[1]);
                  ++*((_WORD *)v14 + 2);
                  v42 += v48[1];
                }
                ++mm;
              }
            }
            if ( a6 )
            {
              v50 = (unsigned __int16 *)(a6 + 8);
              for ( nn = 0; nn < *(unsigned __int16 *)(a6 + 4); v50 = (unsigned __int16 *)((char *)v50 + v50[1]) )
              {
                if ( *(_BYTE *)v50 == 21 )
                {
                  memmove(v42, v50, v50[1]);
                  ++*((_WORD *)v14 + 2);
                  v42 += v50[1];
                }
                ++nn;
              }
            }
            if ( a7 )
            {
              v52 = a7 + 1;
              for ( i1 = 0; i1 < a7->AceCount; v52 = (PACL)((char *)v52 + v52->AclSize) )
              {
                if ( v52->AclRevision == 22 || v52->AclRevision == 23 )
                {
                  memmove(v42, v52, v52->AclSize);
                  ++*((_WORD *)v14 + 2);
                  v42 += v52->AclSize;
                }
                ++i1;
              }
            }
            if ( a3 )
            {
              v54 = (unsigned __int16 *)(a3 + 8);
              for ( i2 = 0; i2 < *(unsigned __int16 *)(a3 + 4); v54 = (unsigned __int16 *)((char *)v54 + v54[1]) )
              {
                if ( *(_BYTE *)v54 == 18 )
                {
                  memmove(v42, v54, v54[1]);
                  ++*((_WORD *)v14 + 2);
                  v42 += v54[1];
                }
                ++i2;
              }
            }
            if ( a4 )
            {
              v56 = (unsigned __int16 *)(a4 + 8);
              if ( *(_WORD *)(a4 + 4) )
              {
                do
                {
                  if ( *(_BYTE *)v56 == 19 )
                  {
                    memmove(v42, v56, v56[1]);
                    ++*((_WORD *)v14 + 2);
                    v42 += v56[1];
                  }
                  ++v13;
                  v56 = (unsigned __int16 *)((char *)v56 + v56[1]);
                }
                while ( v13 < *(unsigned __int16 *)(a4 + 4) );
              }
            }
          }
        }
        else
        {
          v41 = -1073741789;
          ExFreePoolWithTag(Pool2, 0);
          v14 = 0LL;
        }
      }
      else
      {
        v41 = -1073741801;
      }
    }
    result = v41;
    *a8 = v14;
  }
  else
  {
    *a8 = 0LL;
    return 0LL;
  }
  return result;
}
