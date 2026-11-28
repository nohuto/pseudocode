/*
 * XREFs of ?_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9E7C
 * Callers:
 *     ?NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x18011D2D0 (-NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 *     ?_TryHandleLastMove@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC188 (-_TryHandleLastMove@CTileRearrangeEngine@@AEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CalculateUnderTile@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@PEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F7EFC (-_CalculateUnderTile@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@PEAIPEAW4TILE_MOVE_LOCATION@.c)
 *     ?_IsCreatingNewGroup@CTileRearrangeEngine@@AEBA_NXZ @ 0x1802FAAE8 (-_IsCreatingNewGroup@CTileRearrangeEngine@@AEBA_NXZ.c)
 *     ?_ShouldCreateFenceOnAppend@CTileRearrangeEngine@@AEAA_NAEBVCTileLayoutData@@PEAURearrangeEvent@@@Z @ 0x1802FB890 (-_ShouldCreateFenceOnAppend@CTileRearrangeEngine@@AEAA_NAEBVCTileLayoutData@@PEAURearrangeEvent@.c)
 *     ?_ShouldCreateNewGroup@CTileRearrangeEngine@@AEAA_N_KPEAURearrangeEvent@@@Z @ 0x1802FBACC (-_ShouldCreateNewGroup@CTileRearrangeEngine@@AEAA_N_KPEAURearrangeEvent@@@Z.c)
 *     ?_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC2CC (-_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ.c)
 */

__int64 __fastcall CTileRearrangeEngine::_HandleRearrangeMove(CTileRearrangeEngine *this, struct RearrangeEvent *a2)
{
  struct RearrangeEvent *v2; // rsi
  __int64 v4; // rdx
  char v5; // r15
  int v6; // eax
  __int64 v7; // rdi
  unsigned int v8; // r12d
  int v9; // r13d
  bool v10; // al
  bool v11; // cl
  __int64 v12; // rdi
  bool NewGroup; // al
  __int64 v14; // rsi
  bool IsCreatingNewGroup; // al
  __int64 v16; // rdx
  void (__fastcall *v17)(__int64, __int64, __int64, unsigned __int64); // rdi
  __int64 v18; // r8
  __int64 v19; // rdi
  _BYTE v21[4]; // [rsp+40h] [rbp-69h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-65h] BYREF
  int v23; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v24[4]; // [rsp+4Ch] [rbp-5Dh] BYREF
  int v25; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int64 v26; // [rsp+58h] [rbp-51h]
  __int64 v27; // [rsp+60h] [rbp-49h]
  int v28; // [rsp+68h] [rbp-41h]
  int v29; // [rsp+6Ch] [rbp-3Dh]
  int v30; // [rsp+70h] [rbp-39h]
  int v31; // [rsp+74h] [rbp-35h]
  int v32; // [rsp+78h] [rbp-31h]
  int v33; // [rsp+7Ch] [rbp-2Dh]
  __int64 v34; // [rsp+80h] [rbp-29h]
  int v35; // [rsp+88h] [rbp-21h] BYREF
  __int64 v36; // [rsp+90h] [rbp-19h]
  __int64 v37; // [rsp+98h] [rbp-11h]
  int v38; // [rsp+A0h] [rbp-9h]
  int v39; // [rsp+A4h] [rbp-5h]
  int v40; // [rsp+A8h] [rbp-1h]
  int v41; // [rsp+ACh] [rbp+3h]
  int v42; // [rsp+B0h] [rbp+7h]
  int v43; // [rsp+B4h] [rbp+Bh]
  __int64 v44; // [rsp+B8h] [rbp+Fh]
  bool v45; // [rsp+110h] [rbp+67h] BYREF
  struct RearrangeEvent *v46; // [rsp+118h] [rbp+6Fh]
  bool v47; // [rsp+120h] [rbp+77h] BYREF
  bool v48; // [rsp+128h] [rbp+7Fh] BYREF

  v46 = a2;
  v2 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_TileRearrange_RearrangeMove_Start);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 456LL))(*((_QWORD *)this + 28), 0LL);
  v5 = 0;
  if ( !*((_BYTE *)this + 440)
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 176LL))(*((_QWORD *)this + 3)) )
  {
    v6 = *((_DWORD *)this + 85);
    *((_BYTE *)this + 442) = 0;
    *((_DWORD *)v2 + 8) += v6;
    v7 = *((_QWORD *)this + 3);
    v45 = 0;
    v47 = 0;
    v48 = 0;
    (*(void (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v7 + 248LL))(v7, 1LL, 4LL, v24);
    if ( (int)CTileRearrangeEngine::_CalculateUnderTile(
                this,
                (struct DirectUI::Element **)v2,
                &v22,
                (enum TILE_MOVE_LOCATION *)&v23,
                &v47,
                &v45,
                &v48) < 0 )
      goto LABEL_34;
    v8 = v22;
    if ( v22 == -1 && v45 )
      goto LABEL_34;
    v9 = v23;
    if ( *((_DWORD *)this + 87) == v22
      && *((_DWORD *)this + 88) == v23
      && *((_BYTE *)this + 356) == v47
      && v45 == *((_BYTE *)this + 357)
      && v48 == *((_BYTE *)this + 358) )
    {
LABEL_21:
      v12 = *((_QWORD *)this + 28);
      v30 = -1;
      v31 = -1;
      *((_WORD *)this + 172) = 0;
      v29 = 1;
      v33 = 1;
      v25 = 0;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0;
      v32 = 0;
      v34 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(
             v12,
             v8,
             1LL,
             &v25,
             0LL,
             0LL) >= 0
        && (*(int (__fastcall **)(_QWORD, unsigned __int64, _BYTE *))(**((_QWORD **)this + 28) + 584LL))(
             *((_QWORD *)this + 28),
             v26,
             v21) >= 0
        && v47
        && v9 == 1 )
      {
        if ( !*((_BYTE *)this + 357) && !v21[0] )
          goto LABEL_33;
        NewGroup = CTileRearrangeEngine::_ShouldCreateNewGroup(this, v26, v2);
        v35 = 0;
        v36 = 0LL;
        v37 = 0LL;
        *((_BYTE *)this + 344) = !NewGroup;
        v38 = 0;
        v39 = 1;
        v40 = -1;
        v41 = -1;
        v42 = 0;
        v43 = 1;
        v44 = 0LL;
        if ( NewGroup
          || (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *, _QWORD, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
               *((_QWORD *)this + 28),
               *((unsigned int *)this + 64),
               1LL,
               &v35,
               0LL,
               0LL) < 0
          || v38 != 3 )
        {
LABEL_33:
          v14 = *((_QWORD *)this + 3);
          IsCreatingNewGroup = CTileRearrangeEngine::_IsCreatingNewGroup(this);
          v17 = *(void (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(v16 + 152);
          LOBYTE(v18) = v5;
          LOBYTE(v16) = IsCreatingNewGroup;
          v17(v14, v16, v18, v26);
          CTileRearrangeEngine::_UpdateDropEffectHint(this);
          v2 = v46;
LABEL_34:
          (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 256LL))(*((_QWORD *)this + 3), v24);
          *((_DWORD *)v2 + 8) -= *((_DWORD *)this + 85);
          goto LABEL_37;
        }
        *((_BYTE *)this + 345) = CTileRearrangeEngine::_ShouldCreateFenceOnAppend(
                                   this,
                                   (const struct CTileLayoutData *)&v25,
                                   v2);
      }
      if ( !v9 )
        v5 = 1;
      goto LABEL_33;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD, int, _DWORD, _QWORD, _QWORD))(**((_QWORD **)this + 29)
                                                                                        + 144LL))(
      *((_QWORD *)this + 29),
      *((unsigned int *)this + 64),
      (char *)this + 496,
      v22,
      v23,
      0,
      0LL,
      0LL);
    v10 = v45;
    if ( v45 )
    {
      if ( *((_BYTE *)this + 357) )
        goto LABEL_20;
    }
    else if ( *((_BYTE *)this + 357) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 29) + 280LL))(
        *((_QWORD *)this + 29),
        *((unsigned int *)this + 64),
        0LL);
LABEL_19:
      v10 = v45;
      goto LABEL_20;
    }
    if ( v45 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 640LL))(
        *((_QWORD *)this + 28),
        *((unsigned int *)this + 64));
      goto LABEL_19;
    }
LABEL_20:
    v11 = v47;
    v8 = v22;
    v2 = v46;
    *((_BYTE *)this + 357) = v10;
    *((_BYTE *)this + 358) = v48;
    *((_DWORD *)this + 87) = v8;
    *((_DWORD *)this + 88) = v9;
    *((_BYTE *)this + 356) = v11;
    goto LABEL_21;
  }
  if ( *((_BYTE *)this + 357) )
  {
    v19 = *((_QWORD *)this + 29);
    *((_BYTE *)this + 357) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 280LL))(v19, *((unsigned int *)this + 64), 0LL);
  }
LABEL_37:
  LOBYTE(v4) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 28) + 456LL))(*((_QWORD *)this + 28), v4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_TileRearrange_RearrangeMove_Stop);
  return 0LL;
}
