/*
 * XREFs of ?CheckIndependentFlipAttributes@CFlipExBuffer@@IEAA_NAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 * Callers:
 *     ?NotifyPendingFlipPresent@CFlipExBuffer@@UEAAXAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N1@Z
 * Callees:
 *     <none>
 */

bool __fastcall CFlipExBuffer::CheckIndependentFlipAttributes(
        CFlipExBuffer *this,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a2,
        bool *a3)
{
  char v6; // r11
  LONG y; // edi
  int v8; // esi
  char v9; // bp
  struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F Value; // r8d
  unsigned int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  int v15; // r8d
  __int64 v16; // rdx
  float v17; // xmm5_4
  float v18; // xmm4_4
  float v19; // xmm2_4
  float v20; // xmm3_4
  bool v21; // zf
  __int64 i; // rcx

  *a3 = 0;
  if ( *((int *)this + 100) < 1 )
  {
    return *((_DWORD *)this + 100) >= 1;
  }
  v6 = *((_BYTE *)this + 644);
  y = a2->ScatterBlts.Blts[11].DestinationOffset.y;
  v8 = *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 100);
  if ( *(_QWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 100) != *(_QWORD *)((char *)&a2->1 + 580)
    || *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 108) != a2->SourceRect.left
    || (v9 = 0, *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 112) != a2->SourceRect.top) )
  {
    v9 = 1;
  }
  if ( *((_BYTE *)this + 640) )
  {
    if ( *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 168) != a2->DestWidth
      || *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 172) != a2->DestHeight
      || *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 176) != a2->TargetRect.left
      || *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 180) != a2->TargetRect.top
      || *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 160) != a2->SourceRect.right )
    {
      goto LABEL_7;
    }
    v21 = *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 164) == a2->SourceRect.bottom;
LABEL_49:
    if ( !v21 )
    {
      goto LABEL_7;
    }
    goto LABEL_9;
  }
  v15 = 3;
  v16 = -(__int64)(v6 != 0) & 0x168;
  v17 = *(float *)((char *)this + v16 + 124);
  if ( v17 != *(float *)&a2->TargetRect.bottom )
  {
    goto LABEL_38;
  }
  v18 = *(float *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 128);
  if ( v18 != a2->Transform[0]
    || *(float *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 136) != a2->Transform[2]
    || *(float *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 140) != a2->Transform[3] )
  {
    goto LABEL_38;
  }
  v19 = *(float *)((char *)this + v16 + 120);
  v20 = *(float *)&a2->TargetRect.right;
  if ( v19 != v20 || *(float *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 132) != a2->Transform[1] )
  {
    if ( v19 > 0.0
      && v20 > 0.0
      && *(float *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 132) > 0.0
      && a2->Transform[1] > 0.0
      && v17 == 0.0
      && v18 == 0.0 )
    {
      v15 = 2;
    }
LABEL_38:
    if ( *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 116) != 1
      || v15 != 2
      || COERCE_INT(
           (float)((float)(*(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 108) - v8)
                 * *(float *)((char *)this + v16 + 120))
         + 0.5) != COERCE_INT((float)((float)(a2->SourceRect.left - y) * *(float *)&a2->TargetRect.right) + 0.5)
      || COERCE_INT(
           (float)((float)(*(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 112)
                         - *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 104))
                 * *(float *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 132))
         + 0.5) != COERCE_INT((float)((float)(a2->SourceRect.top - a2->Reserved) * a2->Transform[1]) + 0.5) )
    {
      goto LABEL_7;
    }
    goto LABEL_9;
  }
  if ( v9 )
  {
    if ( *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 108) - v8 != a2->SourceRect.left - y )
    {
      goto LABEL_7;
    }
    v21 = *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 112)
        - *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 104) == a2->SourceRect.top - a2->Reserved;
    goto LABEL_49;
  }
LABEL_9:
  Value = (struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F)a2->Flags.Value;
  v11 = *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 184);
  if ( (v11 & 1) == ((*(_BYTE *)&Value & 2) != 0)
    && *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 116) == LODWORD(a2->RevealColor[3])
    && ((v11 >> 2) & 1) == ((*(_BYTE *)&Value & 8) != 0)
    && *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 84) == LODWORD(a2->Transform[4])
    && *(_DWORD *)((char *)this + (-(__int64)(*((_BYTE *)this + 644) != 0) & 0x168) + 48) == ((*(unsigned int *)&Value >> 7) & 3)
    && ((v11 >> 3) & 1) == ((*(_BYTE *)&Value & 0x10) != 0) )
  {
    if ( v9
      || *(float *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 68) != *(float *)&a2->PresentCount
      || *(float *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 72) != a2->RevealColor[0]
      || *(float *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 76) != a2->RevealColor[1]
      || *(float *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 80) != a2->RevealColor[2]
      || *(_DWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x168) + 96) != a2->CustomDurationFlipInterval )
    {
      *a3 = 1;
    }
    goto LABEL_21;
  }
LABEL_7:
  *((_DWORD *)this + 100) = -1;
LABEL_21:
  v21 = *((_BYTE *)this + 640) == 0;
  *(_OWORD *)((char *)this + 460) = *(_OWORD *)((char *)&a2->1 + 580);
  if ( v21 )
  {
    for ( i = 0LL; i != 6; ++i )
    {
      *((_DWORD *)this + i + 120) = *(&a2->TargetRect.right + i);
    }
  }
  else
  {
    *((_OWORD *)this + 33) = *(_OWORD *)&a2->DestWidth;
    *((_DWORD *)this + 130) = a2->SourceRect.right;
    *((_DWORD *)this + 131) = a2->SourceRect.bottom;
  }
  v12 = ((a2->Flags.Value & 2) != 0) | *((_DWORD *)this + 136) & 0xFFFFFFFE;
  *((_DWORD *)this + 136) = v12;
  *((_DWORD *)this + 119) = LODWORD(a2->RevealColor[3]);
  v13 = v12 & 0xFFFFFFFB | ((a2->Flags.Value & 8) != 0 ? 4 : 0);
  *((_DWORD *)this + 136) = v13;
  *((_DWORD *)this + 111) = LODWORD(a2->Transform[4]);
  *((_DWORD *)this + 102) = (a2->Flags.Value >> 7) & 3;
  *((_DWORD *)this + 136) = v13 & 0xFFFFFFF7 | ((a2->Flags.Value & 0x10) != 0 ? 8 : 0);
  *((_DWORD *)this + 107) = a2->PresentCount;
  *((_DWORD *)this + 108) = LODWORD(a2->RevealColor[0]);
  *((_DWORD *)this + 109) = LODWORD(a2->RevealColor[1]);
  *((_DWORD *)this + 110) = LODWORD(a2->RevealColor[2]);
  *((_DWORD *)this + 114) = a2->CustomDurationFlipInterval;
  *((_BYTE *)this + 644) = 1;
  return *((_DWORD *)this + 100) >= 1;
}
