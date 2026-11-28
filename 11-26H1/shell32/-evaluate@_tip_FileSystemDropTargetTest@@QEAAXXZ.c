/*
 * XREFs of ?evaluate@_tip_FileSystemDropTargetTest@@QEAAXXZ @ 0x180149FC4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@EEAAXXZ @ 0x180149FB0 (-evaluate@-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_FileSystemDropTargetTest::evaluate(_tip_FileSystemDropTargetTest *this, const char *a2)
{
  __int64 v2; // r8
  const char *v3; // rcx
  const char *v4; // r9
  char v5; // al
  const char *v6; // rax
  char v7; // r10
  const char *v8; // rax
  __int64 v9; // r8
  char v10; // r10
  char v11; // r10

  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( !*(_BYTE *)(v2 + 152) )
    {
      *(_WORD *)(v2 + 154) = 0x4000;
LABEL_4:
      *(_QWORD *)(v2 + 160) = 0LL;
LABEL_5:
      *(_BYTE *)(v2 + 152) = 3;
    }
  }
  else if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    if ( *((_BYTE *)this + 19) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::reentry", a2);
      if ( *(_BYTE *)(v2 + 152) == v7 )
      {
        *(_WORD *)(v2 + 154) = 4;
        *(_QWORD *)(v2 + 160) = v6;
        goto LABEL_5;
      }
    }
    else
    {
      if ( !*((_BYTE *)this + 18) )
      {
        if ( *((_BYTE *)this + 17) )
        {
          v3 = "reason::canceled";
          v4 = "reason::canceled";
          do
          {
            v5 = *v3++;
            if ( v5 == 58 )
              v4 = v3;
          }
          while ( *v3 );
          if ( *(_BYTE *)(v2 + 152) )
            return;
          *(_BYTE *)(v2 + 152) = 1;
          *(_WORD *)(v2 + 154) = 1;
        }
        else
        {
          v4 = tip2::details::reason_string((tip2::details *)"reason::unexpected", a2);
          if ( *(_BYTE *)(v2 + 152) != v11 )
            return;
          *(_BYTE *)(v2 + 152) = 3;
          *(_WORD *)(v2 + 154) = 3;
        }
        *(_QWORD *)(v2 + 160) = v4;
        return;
      }
      v8 = tip2::details::reason_string((tip2::details *)"reason::drop_completed", a2);
      if ( *(_BYTE *)(v9 + 152) == v10 )
      {
        *(_BYTE *)(v9 + 152) = 1;
        *(_WORD *)(v9 + 154) = 2;
        *(_QWORD *)(v9 + 160) = v8;
      }
    }
  }
  else if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_4;
  }
}
