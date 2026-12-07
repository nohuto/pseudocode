/*
 * XREFs of NtfsSetShareAccess
 * Callers:
 *     NtfsOpenAttribute
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetShareAccess(
        ACCESS_MASK a1,
        ULONG a2,
        _FILE_OBJECT *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        ULONG a7)
{
  ULONG IoShareAccessFlags; // r11d
  _LINK_SHARE_ACCESS *LinkShareAccess; // rdi
  int v9; // eax
  char v10; // cl
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  int v14; // eax
  _QWORD *v15; // rdx

  IoShareAccessFlags = a7;
  LinkShareAccess = 0LL;
  if ( (a4 & 3) != 0 && (a4 & 1) != 0 )
  {
    if ( a6 )
    {
      goto LABEL_3;
    }
    if ( *(_WORD *)(a5 + 264) )
    {
      goto LABEL_20;
    }
    v14 = *(_DWORD *)(a5 + 256);
    if ( v14 == 128 )
    {
      goto LABEL_23;
    }
    if ( v14 )
    {
LABEL_20:
      if ( *(_DWORD *)(a5 + 256) != 160 )
      {
        goto LABEL_5;
      }
    }
    else if ( (*(_DWORD *)(a5 + 200) & 0x10) == 0 )
    {
      goto LABEL_5;
    }
LABEL_23:
    IoSetLinkShareAccess(a1 & 0xFFFEFFFF, a2 | 4, a3, (PSHARE_ACCESS)(a5 + 228), 0LL, a7);
    return;
  }
  if ( a6 )
  {
LABEL_3:
    LinkShareAccess = (_LINK_SHARE_ACCESS *)(a6 + 36);
    if ( *(_WORD *)(a5 + 264) )
    {
      goto LABEL_10;
    }
    v9 = *(_DWORD *)(a5 + 256);
    if ( v9 == 128 )
    {
      goto LABEL_5;
    }
    if ( v9 )
    {
LABEL_10:
      if ( *(_DWORD *)(a5 + 256) == 160 )
      {
        goto LABEL_5;
      }
    }
    else if ( (*(_DWORD *)(a5 + 200) & 0x10) != 0 )
    {
      goto LABEL_5;
    }
    IoShareAccessFlags = a7 | 0x80;
  }
LABEL_5:
  IoSetLinkShareAccess(a1, a2, a3, (PSHARE_ACCESS)(a5 + 228), LinkShareAccess, IoShareAccessFlags);
  if ( LinkShareAccess )
  {
    v10 = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
    if ( v10 == 2 || v10 == 1 )
    {
      v11 = *(_QWORD *)(a6 + 48);
      if ( v10 == 2 )
      {
        v12 = *(_QWORD **)(v11 + 48);
        v15 = (_QWORD *)(v11 + 48);
        while ( v12 != v15 )
        {
          if ( (*((_DWORD *)v12 - 13) & 2) == 0 && *(_BYTE *)(v12[17] + 65LL) == 1 )
          {
LABEL_34:
            *((_DWORD *)v12 - 5) = *(_DWORD *)(a6 + 36);
            *((_DWORD *)v12 - 4) = *(_DWORD *)(a6 + 40);
            *((_DWORD *)v12 - 3) = *(_DWORD *)(a6 + 44);
            return;
          }
          v12 = (_QWORD *)*v12;
        }
      }
      else
      {
        v12 = *(_QWORD **)(v11 + 48);
        v13 = (_QWORD *)(v11 + 48);
        while ( v12 != v13 )
        {
          if ( (*((_DWORD *)v12 - 13) & 2) == 0 && *(_BYTE *)(v12[17] + 65LL) == 2 )
          {
            goto LABEL_34;
          }
          v12 = (_QWORD *)*v12;
        }
      }
    }
  }
}
