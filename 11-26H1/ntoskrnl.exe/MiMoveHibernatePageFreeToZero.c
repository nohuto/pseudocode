/*
 * XREFs of MiMoveHibernatePageFreeToZero
 * Callers:
 *     <none>
 * Callees:
 *     MiDetermineNewPfnHeatState
 *     MiGetPfnPageSizeIndex
 *     MiInsertPageInFreeOrZeroedList
 *     MiPageToNode
 *     MiUnlinkFreeOrZeroedPage
 */

_BOOL8 __fastcall MiMoveHibernatePageFreeToZero(__int64 a1, _QWORD *a2)
{
  ULONG_PTR v4; // rdi
  unsigned int PfnPageSizeIndex; // r15d
  unsigned __int64 v6; // rdx
  unsigned __int8 v7; // al
  __int64 v8; // r11
  __int64 v9; // r8
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  __int64 *i; // rax
  __int16 v13; // si
  __int64 v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rax

  v4 = (a1 + 0x220000000000LL) / 48;
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(a1);
  v6 = MiPageSizes[PfnPageSizeIndex];
  if ( dword_140E2F068 != 3 || v4 >= qword_140E2F0C8[0] )
  {
    goto LABEL_19;
  }
  if ( v6 <= 1 )
  {
    if ( v6 == 1 )
    {
      v7 = _bittest64((const signed __int64 *)(qword_140E2F0D0 + 8 * (v4 >> 6)), v4 & 0x3F);
      goto LABEL_16;
    }
LABEL_19:
    v13 = -32766;
    goto LABEL_20;
  }
  if ( qword_140E2F0C8[0] - v4 < v6 )
  {
    goto LABEL_19;
  }
  v8 = 8 * (v4 >> 6);
  v9 = *(_QWORD *)(qword_140E2F0D0 + v8);
  v10 = 8 * ((v6 + v4 - 1) >> 6);
  if ( v8 == v10 )
  {
    v11 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v6) << v4;
  }
  else
  {
    if ( ((-1LL << v4) & v9) != -1LL << v4 )
    {
      goto LABEL_19;
    }
    for ( i = (__int64 *)(v8 + qword_140E2F0D0 + 8); ; ++i )
    {
      v9 = *i;
      if ( i == (__int64 *)(qword_140E2F0D0 + v10) )
      {
        break;
      }
      if ( v9 != -1 )
      {
        goto LABEL_19;
      }
    }
    v11 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v6 + (unsigned __int8)v4 - 1);
  }
  v7 = (v11 & v9) == v11;
LABEL_16:
  if ( !v7 )
  {
    goto LABEL_19;
  }
  v13 = 1;
  v14 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v15 = MiPageToNode(v4);
  if ( (unsigned int)MiDetermineNewPfnHeatState(0, PfnPageSizeIndex, *(_QWORD *)(v14 + 16) + 56320LL * v15) )
  {
    v13 = 1025;
  }
LABEL_20:
  MiUnlinkFreeOrZeroedPage(v4, 0LL, 0);
  v16 = *(_QWORD *)(a1 + 16);
  if ( qword_140E2DB00 && (v16 & 0x10) == 0 )
  {
    HIDWORD(v16) &= HIDWORD(qword_140E2DB08);
  }
  if ( HIDWORD(v16) == -3 )
  {
    v13 |= 0x400u;
  }
  MiInsertPageInFreeOrZeroedList(v4, v13);
  return ++a2[1] < *a2;
}
