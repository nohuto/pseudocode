/*
 * XREFs of ?GetLinkedFontUFIs@RFONTOBJ@@QEAAHAEAVDCOBJ@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 * Callers:
 *     NtGdiGetLinkedUFIs
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?AddUFIToBuffer@RFONTOBJ@@AEAAXPEAVPFE@@AEAPEAU_UNIVERSAL_FONT_ID@@AEAHH@Z
 *     ?bCheckEudcFontCaps@RFONTOBJ@@QEBAHAEAVIFIOBJ@@@Z
 *     ?bInitSystemTT@RFONTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?GetEUDCDefaultFontPFE@RFONTOBJ@@AEAAPEAVPFE@@I@Z
 */

__int64 __fastcall RFONTOBJ::GetLinkedFontUFIs(RFONTOBJ *this, struct DCOBJ *a2, struct _UNIVERSAL_FONT_ID *a3, int a4)
{
  struct _UNIVERSAL_FONT_ID *v5; // r14
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  _BOOL8 v10; // rcx
  __int64 v11; // r13
  struct PFE *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rbx
  _QWORD *v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r13
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rcx
  struct PFE *EUDCDefaultFontPFE; // rax
  struct PFE *v33; // rbx
  int v35; // ecx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rax
  int v41[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v42; // [rsp+40h] [rbp-20h] BYREF
  __int64 v43[3]; // [rsp+48h] [rbp-18h] BYREF
  struct _UNIVERSAL_FONT_ID *v44; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v45; // [rsp+B8h] [rbp+58h]

  v44 = a3;
  v41[0] = 0;
  v5 = a3;
  v7 = 0;
  if ( a4 && !a3 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)this + 716LL) )
  {
    if ( *(_QWORD *)(*(_QWORD *)this + 728LL) || (unsigned int)RFONTOBJ::bInitSystemTT(this, a2) )
    {
      *(_DWORD *)(*(_QWORD *)this + 720LL) |= 0x100u;
      goto LABEL_3;
    }
    return 0LL;
  }
LABEL_3:
  v8 = *(_QWORD *)(*(_QWORD *)this + 728LL);
  if ( v8 )
  {
    v7 = 1;
    v41[0] = 1;
    if ( a4 > 0 )
    {
      v36 = *(_QWORD *)(v8 + 120);
      v42 = 0LL;
      *(_QWORD *)v5 = *(_QWORD *)(v36 + 84);
      v5 = (struct _UNIVERSAL_FONT_ID *)((char *)v5 + 8);
      v44 = v5;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v42);
    }
  }
  v9 = *(_QWORD *)this;
  LODWORD(v42) = 0;
  v10 = *(_DWORD *)(v9 + 852) != 0;
  v45 = *(_DWORD *)(v9 + 852) != 0;
  v43[0] = *(_QWORD *)(W32GetSessionState(v10, a2) + 96) + 4864LL;
  v11 = v43[0];
  GreAcquirePushLockShared2<16,0>(v43[0]);
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 8636));
  GreReleasePushLockShared2<16,0>(v11);
  v14 = *(_QWORD *)(*(_QWORD *)this + 120LL);
  v15 = *(_QWORD *)(v14 + 120);
  if ( v15 )
  {
    v16 = v15 + 16;
  }
  else
  {
    v16 = *(_QWORD *)(W32GetSessionState(v13, v12) + 96) + 14128LL;
  }
  v17 = *(_QWORD *)(v16 + 8);
  v18 = *(_QWORD *)(v14 + 120);
  if ( v18 )
  {
    v19 = v18 + 16;
  }
  else
  {
    v19 = *(_QWORD *)(W32GetSessionState(v13, v12) + 96) + 14128LL;
  }
  if ( v17 != v19 )
  {
    v20 = v45;
    v12 = *(struct PFE **)(v17 + 8LL * v45 + 32);
    if ( !v12 )
    {
      v12 = *(struct PFE **)(v17 + 32);
    }
    v35 = *(_DWORD *)(*(_QWORD *)v12 + 52LL);
    if ( (v35 & 8) == 0 || (v35 & 2) != 0 )
    {
      goto LABEL_10;
    }
    RFONTOBJ::AddUFIToBuffer(this, v12, &v44, v41, a4);
    v5 = v44;
    v7 = v41[0];
    LODWORD(v42) = 1;
  }
  v20 = v45;
LABEL_10:
  v21 = *(_QWORD *)(*(_QWORD *)this + 736LL);
  if ( v21 )
  {
    v37 = v7++;
    if ( v37 < a4 )
    {
      v38 = *(_QWORD *)(v21 + 120);
      *(_QWORD *)v41 = 0LL;
      *(_QWORD *)v5 = *(_QWORD *)(v38 + 84);
      v5 = (struct _UNIVERSAL_FONT_ID *)((char *)v5 + 8);
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v41);
    }
  }
  else
  {
    v22 = *(_QWORD *)(v11 + 8LL * v20 + 8656);
    if ( v22 )
    {
      *(_QWORD *)v41 = *(_QWORD *)(v22 + 32);
      if ( (unsigned int)RFONTOBJ::bCheckEudcFontCaps(this, (struct IFIOBJ *)v41) )
      {
        if ( v7 < a4 )
        {
          *(_QWORD *)v5 = *(_QWORD *)(v22 + 84);
          v5 = (struct _UNIVERSAL_FONT_ID *)((char *)v5 + 8);
        }
        ++v7;
      }
    }
  }
  v23 = *(_QWORD *)(v14 + 120);
  if ( v23 )
  {
    v24 = (_QWORD *)(v23 + 16);
  }
  else
  {
    v24 = (_QWORD *)(*(_QWORD *)(W32GetSessionState(v21, v12) + 96) + 14128LL);
  }
  while ( 1 )
  {
    v25 = *(_QWORD *)(v14 + 120);
    v24 = (_QWORD *)*v24;
    v26 = v25 ? v25 + 16 : *(_QWORD *)(W32GetSessionState(v21, v12) + 96) + 14128LL;
    if ( v24 == (_QWORD *)v26 )
    {
      break;
    }
    v27 = v24[v45 + 4];
    if ( !v27 )
    {
      v27 = v24[4];
    }
    v28 = *(_QWORD *)(v14 + 120);
    if ( v28 )
    {
      v29 = v28 + 16;
    }
    else
    {
      v29 = *(_QWORD *)(W32GetSessionState(v21, v12) + 96) + 14128LL;
    }
    if ( v24 != *(_QWORD **)(v29 + 8) || !(_DWORD)v42 )
    {
      if ( v27 )
      {
        *(_QWORD *)v41 = *(_QWORD *)(v27 + 32);
        if ( (unsigned int)RFONTOBJ::bCheckEudcFontCaps(this, (struct IFIOBJ *)v41) )
        {
          if ( v7 < a4 )
          {
            *(_QWORD *)v5 = *(_QWORD *)(v27 + 84);
            v5 = (struct _UNIVERSAL_FONT_ID *)((char *)v5 + 8);
          }
          ++v7;
        }
      }
    }
  }
  v30 = v43[0];
  GreAcquirePushLockShared2<16,0>(v43[0]);
  _InterlockedDecrement((volatile signed __int32 *)(v30 + 8636));
  GreReleasePushLockShared2<16,0>(v30);
  v31 = *(_QWORD *)(*(_QWORD *)this + 744LL);
  if ( v31 )
  {
    v39 = v7++;
    if ( v39 < a4 )
    {
      v40 = *(_QWORD *)(v31 + 120);
      v43[0] = 0LL;
      *(_QWORD *)v5 = *(_QWORD *)(v40 + 84);
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v43);
    }
  }
  else
  {
    EUDCDefaultFontPFE = RFONTOBJ::GetEUDCDefaultFontPFE(this, v45);
    v33 = EUDCDefaultFontPFE;
    if ( EUDCDefaultFontPFE )
    {
      v43[0] = *((_QWORD *)EUDCDefaultFontPFE + 4);
      if ( (unsigned int)RFONTOBJ::bCheckEudcFontCaps(this, (struct IFIOBJ *)v43) )
      {
        if ( v7 < a4 )
        {
          *(_QWORD *)v5 = *(_QWORD *)((char *)v33 + 84);
        }
        ++v7;
      }
    }
  }
  return (unsigned int)v7;
}
