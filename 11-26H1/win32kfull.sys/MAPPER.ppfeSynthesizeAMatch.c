/*
 * XREFs of ?ppfeSynthesizeAMatch@MAPPER@@QEAAPEAVPFE@@PEAK0PEAU_POINTL@@@Z
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callees:
 *     ?bInitPrivatePFT@@YAHXZ
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bSimItalic@IFIOBJ@@QEAAHXZ
 *     ?pvSimBold@IFIOBJ@@QEAAPEAXXZ
 *     ulCharsetToCodePage
 */

struct PFE *__fastcall MAPPER::ppfeSynthesizeAMatch(
        MAPPER *this,
        unsigned int *a2,
        unsigned int *a3,
        struct _POINTL *a4)
{
  int v4; // eax
  __int64 v5; // r14
  struct tagDESIGNVECTOR *v8; // rdi
  __int64 *v9; // rsi
  unsigned int v10; // r12d
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r15
  int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // r9d
  int v19; // esi
  int v20; // r14d
  char *v21; // rdi
  __int64 v22; // r10
  int v23; // eax
  __int64 v24; // r11
  __int64 v25; // rax
  __int64 v26; // r11
  char *v27; // r10
  int v28; // r9d
  unsigned int *v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rdx
  struct _POINTL *v32; // rax
  struct PFF *v33; // [rsp+78h] [rbp+7h] BYREF
  _QWORD v34[9]; // [rsp+80h] [rbp+Fh] BYREF
  unsigned int v35; // [rsp+D8h] [rbp+67h] BYREF
  unsigned int *v36; // [rsp+E8h] [rbp+77h]
  struct _POINTL *v37; // [rsp+F0h] [rbp+7Fh]

  v37 = a4;
  v36 = a3;
  v4 = *((_DWORD *)this + 22);
  v5 = 0LL;
  v35 = 0;
  if ( (v4 & 1) != 0 )
  {
    v8 = (struct tagDESIGNVECTOR *)((char *)this + 92);
  }
  else
  {
    v8 = (struct tagDESIGNVECTOR *)(*((_QWORD *)this + 1) + 348LL);
  }
  v9 = (__int64 *)*((_QWORD *)this + 35);
  v10 = 4 * v8->dvNumAxes + 8;
  if ( !v9 )
  {
    return (struct PFE *)v5;
  }
  v12 = *v9;
  v33 = 0LL;
  if ( !v12 )
  {
    return (struct PFE *)v5;
  }
  v15 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  if ( *(_QWORD *)(v15 + 20384) || (unsigned int)bInitPrivatePFT(v14, v13) )
  {
    v34[0] = *(_QWORD *)(v15 + 20384);
    if ( (*(_DWORD *)(v12 + 52) & 0x10) != 0 )
    {
LABEL_16:
      if ( v35 && v33 )
      {
        if ( v35 == 1 )
        {
          v5 = *((_QWORD *)v33 + 28);
        }
        else
        {
          v17 = 0;
          v18 = 0;
          v19 = 0x7FFFFFFF;
          if ( v35 )
          {
            v20 = *((_DWORD *)this + 43);
            v21 = (char *)v33 + 224;
            do
            {
              v22 = *(_QWORD *)(*(_QWORD *)v21 + 32LL);
              v23 = *(unsigned __int16 *)(v22 + 46) - v20;
              if ( v23 < 0 )
              {
                v23 = v20 - *(unsigned __int16 *)(v22 + 46);
              }
              if ( v23 <= v19 )
              {
                v19 = v23;
                v24 = *(int *)(v22 + 8);
                if ( (*((_DWORD *)this + 61) & 0x2000000) != 0 )
                {
                  if ( *(_WORD *)(v24 + v22) == 64 )
                  {
                    v17 = v18;
                  }
                }
                else if ( *(_WORD *)(v24 + v22) != 64 )
                {
                  v17 = v18;
                }
              }
              ++v18;
              v21 += 8;
            }
            while ( v18 < v35 );
          }
          v5 = *((_QWORD *)v33 + v17 + 28);
        }
        *a2 = 0;
        v25 = *((_QWORD *)this + 1);
        v26 = *(_QWORD *)(v5 + 32);
        v27 = (char *)this + 8;
        v34[0] = v26;
        if ( *(_BYTE *)(v25 + 20) && (*(_BYTE *)(v26 + 52) & 1) == 0 && (unsigned int)IFIOBJ::bSimItalic((IFIOBJ *)v34) )
        {
          v27 = (char *)this + 8;
          *a2 = 0x4000;
        }
        if ( (*((_DWORD *)this + 61) & 0x200000) == 0
          && *(unsigned __int16 *)(v26 + 46) - *((_DWORD *)this + 43) < 0
          && *((_DWORD *)this + 43) - *(unsigned __int16 *)(v26 + 46) > 150 )
        {
          if ( IFIOBJ::pvSimBold((IFIOBJ *)v34) )
          {
            *a2 = v28 | 0x2000;
          }
        }
        v29 = v36;
        v30 = *(unsigned __int8 *)(*(_QWORD *)v27 + 23LL);
        v31 = *(unsigned __int8 *)(*(_QWORD *)v27 + 23LL) << 24;
        *v36 = v31;
        *v29 |= (unsigned int)ulCharsetToCodePage(v30, v31) << 8;
        v32 = v37;
        v37->y = 1;
        v32->x = 1;
      }
      return (struct PFE *)v5;
    }
    v16 = PUBLIC_PFTOBJ::bLoadFonts(
            (PUBLIC_PFTOBJ *)v34,
            *(unsigned __int16 **)(v12 + 24),
            *(_DWORD *)(v12 + 32),
            *(_DWORD *)(v12 + 36),
            v8,
            v10,
            &v35,
            0x40u,
            &v33,
            0x30u,
            1,
            0LL,
            0,
            0);
    if ( v16 )
    {
      v16 = v35;
    }
    else
    {
      v35 = 0;
    }
    if ( v16 )
    {
      GreQuerySystemTime(v15 + 20408);
      goto LABEL_16;
    }
    return (struct PFE *)v5;
  }
  return 0LL;
}
