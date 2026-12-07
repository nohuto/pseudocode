/*
 * XREFs of ?vEmergency@MAPPER@@QEAAXXZ
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callees:
 *     ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 *     ulCharsetToCodePage
 */

void __fastcall MAPPER::vEmergency(MAPPER *this, __int64 a2)
{
  unsigned int v3; // r15d
  int v4; // edi
  _QWORD *v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // r13
  __int64 v8; // rdx
  _DWORD *v9; // rax
  __int64 v10; // r14
  __int64 v11; // rax
  int v12; // r8d
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int8 v17; // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v17 = 1;
  LOBYTE(v3) = 1;
  v4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  v8 = *(_QWORD *)(v7 + 20392);
  **((_DWORD **)this + 29) = 0;
  v9 = (_DWORD *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = -1;
  *v9 = 0;
  **((_DWORD **)this + 28) = 1;
  *(_DWORD *)(*((_QWORD *)this + 28) + 4LL) = 1;
  *((_DWORD *)this + 61) &= ~0x80u;
  *((_DWORD *)this + 45) = -2;
  v10 = *(_QWORD *)(*(_QWORD *)v8 + 24LL);
  if ( !v10 )
  {
    goto LABEL_5;
  }
  v5 = *(_QWORD **)(v10 + 8);
LABEL_3:
  if ( v5 )
  {
    v6 = v5[1];
  }
LABEL_5:
  while ( v6 )
  {
    v18 = v6;
    if ( (unsigned int)MAPPER::bNearMatch(this, (struct PFEOBJ *)&v18, &v17, 1) )
    {
      v12 = v17;
      **((_DWORD **)this + 27) = *((_DWORD *)this + 47);
      **((_QWORD **)this + 28) = *((_QWORD *)this + 24);
      v8 = *((_QWORD *)this + 29);
      *(_DWORD *)v8 = *(_DWORD *)v8 & 0xFFFFFF | (v12 << 24);
      v3 = v17;
      *((_QWORD *)this + 25) = v6;
      v13 = *(_DWORD *)(v6 + 80);
      *((_DWORD *)this + 61) &= ~0x1000000u;
      *((_DWORD *)this + 52) = v13;
      v14 = *((_DWORD *)this + 46);
      if ( !v14 )
      {
        v15 = v3;
        goto LABEL_14;
      }
      *((_DWORD *)this + 45) = v14;
    }
    v6 = 0LL;
    v5 = (_QWORD *)*v5;
    if ( v5 )
    {
      goto LABEL_3;
    }
    v11 = *(_QWORD *)(v10 + 48);
    v10 = v11;
    if ( v11 )
    {
      v5 = *(_QWORD **)(v11 + 8);
      goto LABEL_3;
    }
  }
  if ( !*((_QWORD *)this + 25) )
  {
    *((_QWORD *)this + 25) = *(_QWORD *)(v7 + 19688);
    v16 = *(_QWORD *)(v7 + 19688);
    if ( v16 )
    {
      v4 = *(_DWORD *)(v16 + 80);
    }
    *((_DWORD *)this + 52) = v4;
  }
  v15 = (unsigned __int8)v3;
LABEL_14:
  **((_DWORD **)this + 29) |= (unsigned int)ulCharsetToCodePage(v15, v8) << 8;
}
