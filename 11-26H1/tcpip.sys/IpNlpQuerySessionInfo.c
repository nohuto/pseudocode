/*
 * XREFs of IpNlpQuerySessionInfo
 * Callers:
 *     InetQuerySessionInformationAf
 *     TcpTryToEnterBHMode
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceCompartment
 *     IppGetCompartment
 *     memmove
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IpNlpQuerySessionInfo(__int64 a1)
{
  int v1; // eax
  KIRQL v3; // bp
  __int64 *v4; // r15
  int **v5; // r14
  _BYTE *Compartment; // r13
  unsigned int v8; // ebx
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // r8
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // esi
  unsigned int v18; // edx
  int v19; // eax
  bool v20; // cf
  int v21; // eax
  __int16 v22; // cx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // eax
  unsigned int v26; // eax
  bool *v27; // rcx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  char v35; // al
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  unsigned int v40; // r8d
  __int64 v41; // r10
  unsigned int i; // r9d
  __int64 v43; // rdx
  unsigned int v44; // eax
  int *v45; // rax
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  int v53; // eax
  char v54; // al
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  KIRQL v58; // [rsp+60h] [rbp+8h] BYREF
  int v59; // [rsp+68h] [rbp+10h]
  int v60; // [rsp+70h] [rbp+18h]

  v1 = *(_DWORD *)(a1 + 32);
  v58 = 0;
  v60 = 0;
  v3 = 0;
  if ( v1 && v1 != 41 )
  {
    return 3221225485LL;
  }
  v4 = *(__int64 **)a1;
  v5 = *(int ***)(a1 + 24);
  Compartment = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
  if ( !Compartment )
  {
    return 3221225485LL;
  }
  v8 = 0;
  if ( v5 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)v5 + 28, &v58);
    v9 = *((_DWORD *)v5 + 11);
    v3 = v58;
    v59 = *((_DWORD *)v5 + 11);
    v10 = BYTE2(v59);
  }
  else
  {
    v59 = 0;
    v9 = -126;
    v10 = 0;
  }
  v11 = *(_DWORD *)(a1 + 36);
  if ( v11 > 60 )
  {
    v55 = v11 - 70;
    if ( v55 )
    {
      v56 = v55 - 1;
      if ( !v56 )
      {
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_126;
        }
        v32 = (v10 >> 4) & 3;
        goto LABEL_180;
      }
      v57 = v56 - 4;
      if ( v57 )
      {
        if ( v57 != 1 )
        {
          goto LABEL_139;
        }
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_126;
        }
        if ( v5 )
        {
          v32 = *((_DWORD *)v5 + 27);
        }
        else
        {
          v32 = -1;
        }
        goto LABEL_180;
      }
      if ( *(_WORD *)(v4[5] + 4) != 17 )
      {
        goto LABEL_124;
      }
      if ( *(_DWORD *)(a1 + 48) < 4u )
      {
        goto LABEL_126;
      }
      v46 = v10;
      goto LABEL_111;
    }
    if ( *(_WORD *)(v4[5] + 4) == 6 )
    {
      goto LABEL_124;
    }
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_126;
    }
    v47 = v10;
LABEL_178:
    v23 = v47 >> 2;
    goto LABEL_179;
  }
  if ( v11 == 60 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
    {
      goto LABEL_124;
    }
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_126;
    }
    v23 = v10 >> 1;
    goto LABEL_179;
  }
  if ( v11 <= 24 )
  {
    if ( v11 == 24 )
    {
      if ( *(_WORD *)(v4[5] + 4) == 6 )
      {
        goto LABEL_124;
      }
      if ( *(_DWORD *)(a1 + 48) < 4u )
      {
        goto LABEL_126;
      }
      v23 = v9 >> 5;
      goto LABEL_179;
    }
    if ( v11 <= 11 )
    {
      if ( v11 == 11 )
      {
        v17 = 1;
        if ( (*(_BYTE *)(v4[5] + 14) & 1) == 0 )
        {
          v26 = *(_DWORD *)(a1 + 48);
          if ( v26 )
          {
            v27 = *(bool **)(a1 + 40);
            if ( v26 < 4 )
            {
              *v27 = (v9 & 2) != 0;
LABEL_158:
              *(_DWORD *)(a1 + 48) = v17;
              goto LABEL_182;
            }
            v19 = (v9 >> 1) & 1;
LABEL_157:
            *(_DWORD *)v27 = v19;
            v17 = 4;
            goto LABEL_158;
          }
          goto LABEL_126;
        }
        goto LABEL_124;
      }
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( !v15 )
            {
              v18 = *(_DWORD *)(a1 + 48);
              v17 = 1;
              if ( v18 )
              {
                if ( !v5 || *((_WORD *)v5 + 21) == 0xFFFF )
                {
                  LOBYTE(v19) = Compartment[65];
                }
                else
                {
                  LOBYTE(v19) = *((_BYTE *)v5 + 42);
                }
                goto LABEL_26;
              }
LABEL_126:
              v8 = -1073741789;
              goto LABEL_182;
            }
            v16 = v15 - 5;
            if ( v16 )
            {
              if ( v16 == 1 )
              {
                v17 = 1;
                if ( (*(_BYTE *)(v4[5] + 14) & 1) == 0 )
                {
                  v18 = *(_DWORD *)(a1 + 48);
                  if ( v18 )
                  {
                    if ( !v5 || *((_WORD *)v5 + 20) == 0xFFFF )
                    {
                      LOBYTE(v19) = 1;
                    }
                    else
                    {
                      LOBYTE(v19) = *((_BYTE *)v5 + 40);
                    }
LABEL_26:
                    v20 = v18 < 4;
LABEL_154:
                    v27 = *(bool **)(a1 + 40);
                    if ( v20 )
                    {
                      *v27 = v19;
                      goto LABEL_158;
                    }
                    v19 = (unsigned __int8)v19;
                    goto LABEL_157;
                  }
                  goto LABEL_126;
                }
LABEL_124:
                v8 = -1073741811;
                goto LABEL_182;
              }
LABEL_139:
              v8 = -1073741637;
              goto LABEL_182;
            }
            if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
            {
              goto LABEL_124;
            }
            if ( *(_DWORD *)(a1 + 48) < 4u )
            {
              goto LABEL_126;
            }
            **(_DWORD **)(a1 + 40) = 0;
            if ( v5 && v5[1] )
            {
              v21 = *((_DWORD *)v5 + 26);
LABEL_32:
              **(_DWORD **)(a1 + 40) = v21;
              goto LABEL_181;
            }
            goto LABEL_181;
          }
LABEL_134:
          v17 = 1;
          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          {
            IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
          }
          else
          {
            IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
          }
          if ( !IsEnabledDeviceUsageNoInline && *(_DWORD *)(a1 + 36) == 39 )
          {
            goto LABEL_139;
          }
          if ( !*(_DWORD *)(a1 + 48) )
          {
            goto LABEL_126;
          }
          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          {
            v53 = Feature_5988_5730__private_featureState & 1;
          }
          else
          {
            v53 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
          }
          if ( !v53 )
          {
            if ( v5 )
            {
              LOBYTE(v19) = *((_BYTE *)v5 + 49);
            }
            else
            {
              LOBYTE(v19) = 0;
            }
            goto LABEL_153;
          }
          if ( v5 )
          {
            v54 = *((_BYTE *)v5 + 49);
            if ( v54 == -1 )
            {
              LOBYTE(v19) = v60;
LABEL_153:
              v20 = *(_DWORD *)(a1 + 48) < 4u;
              goto LABEL_154;
            }
          }
          else
          {
            v54 = 0;
          }
          LOBYTE(v19) = 4 * v54;
          goto LABEL_153;
        }
        v22 = *(_WORD *)(v4[5] + 4);
        if ( v22 == 6 || v22 == 17 )
        {
          goto LABEL_124;
        }
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_126;
        }
        LOBYTE(v23) = v9;
        goto LABEL_179;
      }
      if ( !v5 )
      {
LABEL_43:
        *(_DWORD *)(a1 + 48) = 0;
        goto LABEL_184;
      }
      v24 = *((unsigned __int16 *)v5 + 26);
      if ( *(_DWORD *)(a1 + 48) >= v24 )
      {
        if ( (_WORD)v24 )
        {
          memmove(*(void **)(a1 + 40), v5[7], *((unsigned __int16 *)v5 + 26));
        }
        v25 = *((unsigned __int16 *)v5 + 26);
LABEL_95:
        *(_DWORD *)(a1 + 48) = v25;
        goto LABEL_183;
      }
      goto LABEL_91;
    }
    v28 = v11 - 14;
    if ( !v28 )
    {
      v18 = *(_DWORD *)(a1 + 48);
      v17 = 1;
      if ( v18 )
      {
        if ( v5 )
        {
          v35 = *((_BYTE *)v5 + 44) >> 2;
        }
        else
        {
          v35 = *(_BYTE *)(v4[5] + 14) >> 1;
        }
        LOBYTE(v19) = v35 & 1;
        goto LABEL_26;
      }
      goto LABEL_126;
    }
    v29 = v28 - 5;
    if ( v29 )
    {
      v30 = v29 - 2;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          if ( v31 != 1 )
          {
            goto LABEL_139;
          }
          if ( *(_DWORD *)(a1 + 48) < 4u )
          {
            goto LABEL_126;
          }
          if ( v5 )
          {
            v32 = *((unsigned __int8 *)v5 + 48);
          }
          else
          {
            v32 = 10;
          }
          goto LABEL_180;
        }
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_124;
        }
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_126;
        }
        v33 = v9;
        goto LABEL_65;
      }
      if ( *(_WORD *)(v4[5] + 4) == 6 )
      {
        goto LABEL_124;
      }
      if ( *(_DWORD *)(a1 + 48) < 4u )
      {
        goto LABEL_126;
      }
      v23 = v9 >> 4;
LABEL_179:
      v32 = v23 & 1;
      goto LABEL_180;
    }
    if ( *(_WORD *)(v4[5] + 4) == 6 )
    {
      goto LABEL_124;
    }
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_126;
    }
    v34 = v9;
LABEL_72:
    v23 = v34 >> 3;
    goto LABEL_179;
  }
  if ( v11 > 38 )
  {
    v48 = v11 - 39;
    if ( !v48 )
    {
      goto LABEL_134;
    }
    v49 = v48 - 1;
    if ( v49 )
    {
      v50 = v49 - 7;
      if ( !v50 )
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_124;
        }
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_126;
        }
        v33 = BYTE1(v59);
LABEL_65:
        v32 = v33 >> 7;
LABEL_180:
        **(_DWORD **)(a1 + 40) = v32;
        goto LABEL_181;
      }
      v51 = v50 - 3;
      if ( !v51 )
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
        {
          goto LABEL_124;
        }
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_126;
        }
        LOBYTE(v23) = v10;
        goto LABEL_179;
      }
      if ( v51 != 1 )
      {
        goto LABEL_139;
      }
      if ( *(_WORD *)(v4[5] + 4) == 6 )
      {
        goto LABEL_124;
      }
      if ( *(_DWORD *)(a1 + 48) < 4u )
      {
        goto LABEL_126;
      }
      v34 = v10;
      goto LABEL_72;
    }
    if ( *(_WORD *)(v4[5] + 4) == 6 )
    {
      goto LABEL_124;
    }
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_126;
    }
    v46 = BYTE1(v59);
LABEL_111:
    v23 = v46 >> 6;
    goto LABEL_179;
  }
  if ( v11 == 38 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
    {
      goto LABEL_124;
    }
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_126;
    }
    v47 = BYTE1(v59);
    goto LABEL_178;
  }
  v36 = v11 - 25;
  if ( !v36 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
    {
      goto LABEL_124;
    }
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_126;
    }
    v46 = v9;
    goto LABEL_111;
  }
  v37 = v36 - 3;
  if ( !v37 )
  {
    if ( *(_DWORD *)(a1 + 48) < 4u )
    {
      goto LABEL_126;
    }
    v32 = 0;
    if ( v5 )
    {
      LOBYTE(v32) = *v5 != 0LL;
    }
    goto LABEL_180;
  }
  v38 = v37 - 3;
  if ( v38 )
  {
    v39 = v38 - 1;
    if ( v39 )
    {
      if ( v39 != 1 )
      {
        goto LABEL_139;
      }
      if ( !v5 || !*v5 )
      {
        goto LABEL_124;
      }
      v40 = **v5;
      if ( 4 * (unsigned __int64)v40 <= *(unsigned int *)(a1 + 48) )
      {
        v41 = *(_QWORD *)(a1 + 40);
        for ( i = 0; i < v40; *(_DWORD *)(v41 + 4 * v43) = (*v5)[v43 + 1] )
        {
          v43 = i++;
        }
        v25 = 4 * v40;
        goto LABEL_95;
      }
    }
    else
    {
      if ( !v5 )
      {
        goto LABEL_43;
      }
      v44 = *((unsigned __int16 *)v5 + 33);
      if ( *(_DWORD *)(a1 + 48) >= v44 )
      {
        if ( (_WORD)v44 )
        {
          memmove(*(void **)(a1 + 40), v5[9], *((unsigned __int16 *)v5 + 33));
        }
        v25 = *((unsigned __int16 *)v5 + 33);
        goto LABEL_95;
      }
    }
LABEL_91:
    v8 = -1073741789;
LABEL_183:
    RtlReleaseReadLock((__int64)(v5 + 14), v3);
    goto LABEL_184;
  }
  if ( *(_DWORD *)(a1 + 48) < 4u )
  {
    goto LABEL_126;
  }
  **(_DWORD **)(a1 + 40) = 0;
  if ( v5 )
  {
    v45 = v5[2];
    if ( v45 )
    {
      v21 = v45[2];
      goto LABEL_32;
    }
  }
LABEL_181:
  *(_DWORD *)(a1 + 48) = 4;
LABEL_182:
  if ( v5 )
  {
    goto LABEL_183;
  }
LABEL_184:
  IppDereferenceCompartment(Compartment);
  return v8;
}
