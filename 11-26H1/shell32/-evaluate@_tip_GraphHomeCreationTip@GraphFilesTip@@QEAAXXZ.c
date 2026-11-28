/*
 * XREFs of ?evaluate@_tip_GraphHomeCreationTip@GraphFilesTip@@QEAAXXZ @ 0x1801EA274
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@EEAAXXZ @ 0x1801EA260 (-evaluate@-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall GraphFilesTip::_tip_GraphHomeCreationTip::evaluate(GraphFilesTip::_tip_GraphHomeCreationTip *this)
{
  __int64 v1; // rdx
  int v2; // ecx
  const char *v3; // r8
  const char *v4; // r9
  char v5; // al
  const char *v6; // r8
  const char *v7; // r9
  char v8; // al

  v1 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v1 + 80) )
  {
    if ( *(_BYTE *)(v1 + 152) )
      return;
    *(_WORD *)(v1 + 154) = 0x4000;
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(v1 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v1 + 152) )
      return;
    *(_WORD *)(v1 + 154) = 16385;
LABEL_23:
    *(_QWORD *)(v1 + 160) = 0LL;
    goto LABEL_24;
  }
  v2 = *((_DWORD *)this + 4);
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      v6 = "reason::enumerated";
      v7 = "reason::enumerated";
      do
      {
        v8 = *v6++;
        if ( v8 == 58 )
          v7 = v6;
      }
      while ( *v6 );
      if ( !*(_BYTE *)(v1 + 152) )
      {
        *(_BYTE *)(v1 + 152) = 1;
        *(_WORD *)(v1 + 154) = 0;
        *(_QWORD *)(v1 + 160) = v7;
      }
    }
    else
    {
      v3 = "reason::unknown";
      v4 = "reason::unknown";
      do
      {
        v5 = *v3++;
        if ( v5 == 58 )
          v4 = v3;
      }
      while ( *v3 );
      if ( !*(_BYTE *)(v1 + 152) )
      {
        *(_WORD *)(v1 + 154) = 1;
        *(_QWORD *)(v1 + 160) = v4;
LABEL_24:
        *(_BYTE *)(v1 + 152) = 3;
      }
    }
  }
  else if ( !*(_BYTE *)(v1 + 152) )
  {
    *(_BYTE *)(v1 + 152) = 1;
    *(_WORD *)(v1 + 154) = 0x8000;
    *(_QWORD *)(v1 + 160) = 0LL;
  }
}
