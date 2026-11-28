/*
 * XREFs of EQoSMatchNetPolicy @ 0x1C00AAFD4
 * Callers:
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     QimInspectBindEndpoint @ 0x1C0034E74 (QimInspectBindEndpoint.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00AA7A4 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00AAB2C (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00AAC00 (EQoSPolicyFindExactMatch.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     EQoSV6DoMask @ 0x1C015329C (EQoSV6DoMask.c)
 */

__int64 *__fastcall EQoSMatchNetPolicy(__int64 a1, __int16 *a2)
{
  __int64 *v2; // r13
  __int64 *v3; // r15
  int v5; // r10d
  char v6; // dl
  __int64 v7; // r9
  unsigned int v8; // ebp
  const void *v9; // r12
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  __int64 v12; // rax
  __int64 *v13; // rbx
  int v14; // esi
  int v15; // eax
  bool v16; // zf
  __int64 v17; // r8
  int v18; // eax
  __int16 v19; // di
  int v20; // eax
  __int16 v21; // dx
  __int16 v22; // ax
  __int16 v23; // dx
  __int16 v24; // cx
  __int16 v25; // ax
  __int16 v26; // dx
  __int16 v27; // ax
  __int16 v28; // dx
  __int16 v29; // cx
  __int16 v30; // ax
  __int64 v31; // rcx
  __int16 v32; // dx
  __int16 v34; // cx
  __int16 v35; // ax
  __int16 v36; // dx
  unsigned __int16 *v37; // rax
  __int64 v38; // rdx
  unsigned int v39; // ecx
  __int64 v40; // r12
  int v41; // eax
  _QWORD *v42; // rdx
  __int64 v43; // rcx
  bool v44; // cl
  bool v45; // al
  unsigned __int16 v46; // cx
  __int64 v47; // rcx
  bool v48; // zf
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rcx
  unsigned __int16 v52; // cx
  bool v53; // zf
  __int64 v54; // rdx
  __int64 v55; // rcx
  char v56; // [rsp+20h] [rbp-78h]
  unsigned int v57; // [rsp+24h] [rbp-74h]
  unsigned int v58; // [rsp+28h] [rbp-70h]
  __int64 v59; // [rsp+30h] [rbp-68h]
  int v60; // [rsp+38h] [rbp-60h]
  __int64 v61; // [rsp+40h] [rbp-58h]
  _QWORD v62[2]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v63[2]; // [rsp+58h] [rbp-40h] BYREF

  v2 = (__int64 *)(a1 + 40);
  v3 = *(__int64 **)(a1 + 40);
  v59 = 0LL;
  v5 = 3;
  v60 = 3;
  v6 = 0;
  v56 = 0;
  v7 = 0LL;
  v8 = 0;
  v9 = 0LL;
  if ( v3 != (__int64 *)(a1 + 40) )
  {
    while ( 1 )
    {
      v10 = 0;
      v58 = 0;
      v57 = *((_DWORD *)v3 + 8);
      if ( v57 )
        break;
LABEL_53:
      v3 = (__int64 *)*v3;
      if ( v3 == v2 )
        return 0LL;
    }
    v11 = *((_DWORD *)v3 + 8);
    v12 = 0LL;
    v61 = 0LL;
    while ( 1 )
    {
      v13 = &v3[18 * v12];
      v14 = *((_DWORD *)v13 + 14);
      if ( (v14 & 1) != 0 )
      {
        v15 = *((_DWORD *)a2 + 4);
        switch ( v15 )
        {
          case 3:
            v16 = (*((_DWORD *)v13 + 15) & 1) == 0;
            break;
          case 2:
            v16 = (*((_DWORD *)v13 + 15) & 4) == 0;
            break;
          case 1:
            v16 = (*((_DWORD *)v13 + 15) & 2) == 0;
            break;
          default:
            if ( v15 )
              goto LABEL_52;
LABEL_8:
            v17 = v13[21];
            v18 = *(_DWORD *)(v17 + 20);
            if ( v18 != v5 )
            {
              v60 = *(_DWORD *)(v17 + 20);
              if ( v18 == 2 )
              {
                v59 = v13[21];
                v6 = 1;
                v7 = v59;
                v56 = 1;
              }
              else
              {
                v16 = v18 == 0;
                v37 = (unsigned __int16 *)*((_QWORD *)a2 + 6);
                v8 = *v37;
                if ( v16 )
                {
                  v9 = (const void *)*((_QWORD *)v37 + 1);
                }
                else
                {
                  v38 = *((_QWORD *)v37 + 1);
                  v39 = v8 - 2;
                  if ( v8 != 2 )
                  {
                    do
                    {
                      if ( *(_WORD *)(v38 + 2 * ((unsigned __int64)v39 >> 1)) == 92 )
                        break;
                      v39 -= 2;
                    }
                    while ( v39 );
                  }
                  if ( *(_WORD *)(v38 + 2 * ((unsigned __int64)v39 >> 1)) == 92 )
                    v39 += 2;
                  v8 -= v39;
                  v40 = v39;
                  v10 = v58;
                  v9 = (const void *)(v38 + v40);
                  v6 = v56;
                }
              }
            }
            if ( v17 != v7 )
            {
              v6 = 0;
              v59 = v13[21];
              v7 = v59;
              v56 = 0;
              if ( *(unsigned __int16 *)(v17 + 24) != v8 )
              {
LABEL_51:
                v11 = v57;
                goto LABEL_52;
              }
              v41 = memcmp(*(const void **)(v17 + 32), v9, v8);
              v7 = v59;
              if ( !v41 )
              {
                v6 = 1;
                v56 = 1;
                goto LABEL_12;
              }
              goto LABEL_69;
            }
LABEL_12:
            if ( !v6
              || (v19 = *a2, (*a2 & 0x40) != 0)
              && (v20 = *((_DWORD *)v13 + 23), v20 != 256)
              && *((_DWORD *)a2 + 7) != v20 )
            {
LABEL_50:
              v10 = v58;
              goto LABEL_51;
            }
            if ( (v14 & 8) != 0 )
            {
              v42 = (_QWORD *)*((_QWORD *)a2 + 8);
              if ( !v42 )
                goto LABEL_69;
              v43 = *(__int64 *)((char *)v13 + 76) - *v42;
              if ( !v43 )
                v43 = *(__int64 *)((char *)v13 + 84) - v42[1];
              if ( v43 )
                goto LABEL_69;
            }
            v21 = *((_WORD *)v13 + 48);
            if ( v21 )
            {
              if ( (v19 & 0xC) == 0 )
                return v13 + 5;
              v44 = 0;
              v45 = 0;
              if ( (v19 & 4) != 0 )
                v44 = v21 == a2[11];
              if ( (v19 & 8) != 0 )
                v45 = v21 == a2[12];
              if ( v44 || v45 )
                return v13 + 5;
              goto LABEL_69;
            }
            if ( (v19 & 4) != 0 )
            {
              v22 = *((_WORD *)v13 + 49);
              v23 = *((_WORD *)v13 + 50);
              v24 = a2[11];
              if ( v22 )
              {
                if ( v22 == v23 )
                {
                  if ( v24 == v22 )
                    goto LABEL_19;
                }
                else
                {
                  v46 = __ROR2__(v24, 8);
                  if ( v46 >= __ROR2__(v22, 8) && v46 <= __ROR2__(v23, 8) )
                    goto LABEL_19;
                }
                goto LABEL_69;
              }
            }
LABEL_19:
            if ( (v19 & 0x80u) == 0 )
              goto LABEL_20;
            v34 = *((_WORD *)v13 + 54);
            v35 = *((_WORD *)v13 + 68);
            v36 = a2[10];
            if ( v34 )
            {
              if ( v36 == v34 )
                goto LABEL_20;
              goto LABEL_69;
            }
            if ( v35 && v36 != v35 )
              goto LABEL_69;
LABEL_20:
            if ( (v19 & 0x10) == 0 || (v25 = *((_WORD *)v13 + 54), v26 = a2[10], !v25) )
            {
LABEL_22:
              if ( (v19 & 8) != 0 && (v27 = *((_WORD *)v13 + 51), v28 = *((_WORD *)v13 + 52), v29 = a2[12], v27) )
              {
                if ( v27 == v28 )
                {
                  if ( v29 == v27 )
                    goto LABEL_24;
                }
                else
                {
                  v52 = __ROR2__(v29, 8);
                  if ( v52 >= __ROR2__(v27, 8) && v52 <= __ROR2__(v28, 8) )
                    goto LABEL_24;
                }
              }
              else
              {
LABEL_24:
                if ( (v19 & 0x20) == 0 )
                  return v13 + 5;
                v30 = *((_WORD *)v13 + 68);
                v31 = *((_QWORD *)a2 + 5);
                v32 = a2[10];
                if ( !v30 )
                  return v13 + 5;
                if ( v30 == v32 )
                {
                  if ( (*((_DWORD *)v13 + 35) & 1) != 0 )
                    return v13 + 5;
                  if ( v32 == 2 )
                  {
                    v53 = (*(_DWORD *)v31 & *((_DWORD *)v13 + 37)) == *((_DWORD *)v13 + 36);
LABEL_104:
                    if ( v53 )
                      return v13 + 5;
                  }
                  else
                  {
                    v54 = *((unsigned int *)v13 + 40);
                    if ( (_DWORD)v54 != 128 )
                    {
                      EQoSV6DoMask(v31, v54, v63);
                      v55 = v63[0] - v13[18];
                      if ( v63[0] == v13[18] )
                        v55 = v63[1] - v13[19];
                      v53 = v55 == 0;
                      goto LABEL_104;
                    }
                    if ( *(_QWORD *)(v31 + 8) == v13[19] )
                    {
                      v53 = *(_QWORD *)v31 == v13[18];
                      goto LABEL_104;
                    }
                  }
                }
              }
LABEL_68:
              v7 = v59;
              goto LABEL_69;
            }
            if ( v25 != v26 )
              goto LABEL_69;
            if ( (v13[14] & 1) != 0 )
              goto LABEL_22;
            v47 = **(_QWORD **)(*((_QWORD *)a2 + 4) + 16LL);
            if ( v26 == 2 )
            {
              v48 = (*(_DWORD *)v47 & (_DWORD)v13[15]) == *((_DWORD *)v13 + 29);
            }
            else
            {
              v49 = *((unsigned int *)v13 + 33);
              if ( (_DWORD)v49 != 128 )
              {
                EQoSV6DoMask(v47, v49, v62);
                v50 = *(__int64 *)((char *)v13 + 116);
                v51 = v62[0] - v50;
                if ( v62[0] == v50 )
                  v51 = v62[1] - *(__int64 *)((char *)v13 + 124);
                if ( !v51 )
                  goto LABEL_22;
                goto LABEL_68;
              }
              if ( *(_QWORD *)(v47 + 8) != *(__int64 *)((char *)v13 + 124) )
              {
LABEL_69:
                v6 = v56;
                goto LABEL_50;
              }
              v48 = *(_QWORD *)v47 == *(__int64 *)((char *)v13 + 116);
            }
            if ( v48 )
              goto LABEL_22;
            goto LABEL_69;
        }
        if ( !v16 )
          goto LABEL_8;
      }
LABEL_52:
      ++v10;
      v5 = v60;
      v12 = v61 + 1;
      v58 = v10;
      ++v61;
      if ( v10 >= v11 )
        goto LABEL_53;
    }
  }
  return 0LL;
}
