/*
 * XREFs of NtfsRemoveShareAccess
 * Callers:
 *     NtfsBackoutFailedOpensPriv
 *     NtfsCommonCleanup
 *     NtfsFsdCreate
 *     NtfsOpenAttribute
 * Callees:
 *     <none>
 */

void __fastcall NtfsRemoveShareAccess(_FILE_OBJECT *a1, char a2, __int64 a3, __int64 a4)
{
  _LINK_SHARE_ACCESS *v4; // rbx
  ULONG v6; // r9d
  int v7; // eax
  char v8; // cl
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  int v12; // eax
  _QWORD *v13; // rdx

  v4 = 0LL;
  v6 = 0;
  if ( (a2 & 3) != 0 && (a2 & 1) != 0 )
  {
    if ( a4 )
    {
      goto LABEL_3;
    }
    if ( *(_WORD *)(a3 + 264) )
    {
      goto LABEL_22;
    }
    v12 = *(_DWORD *)(a3 + 256);
    if ( v12 == 128 )
    {
      goto LABEL_25;
    }
    if ( v12 )
    {
LABEL_22:
      if ( *(_DWORD *)(a3 + 256) != 160 )
      {
        goto LABEL_5;
      }
    }
    else if ( (*(_DWORD *)(a3 + 200) & 0x10) == 0 )
    {
      goto LABEL_5;
    }
LABEL_25:
    a1->DeleteAccess = 0;
    a1->SharedDelete = 1;
    IoRemoveLinkShareAccessEx(a1, (PSHARE_ACCESS)(a3 + 228), 0LL, 0);
    return;
  }
  if ( a4 )
  {
LABEL_3:
    v4 = (_LINK_SHARE_ACCESS *)(a4 + 36);
    if ( *(_WORD *)(a3 + 264) )
    {
      goto LABEL_9;
    }
    v7 = *(_DWORD *)(a3 + 256);
    if ( v7 == 128 )
    {
      goto LABEL_5;
    }
    if ( v7 )
    {
LABEL_9:
      if ( *(_DWORD *)(a3 + 256) == 160 )
      {
        goto LABEL_5;
      }
    }
    else if ( (*(_DWORD *)(a3 + 200) & 0x10) != 0 )
    {
      goto LABEL_5;
    }
    v6 = 128;
  }
LABEL_5:
  IoRemoveLinkShareAccessEx(a1, (PSHARE_ACCESS)(a3 + 228), v4, v6);
  if ( v4 )
  {
    v8 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
    if ( v8 == 2 || v8 == 1 )
    {
      v9 = *(_QWORD *)(a4 + 48);
      if ( v8 == 2 )
      {
        v10 = *(_QWORD **)(v9 + 48);
        v13 = (_QWORD *)(v9 + 48);
        while ( v10 != v13 )
        {
          if ( (*((_DWORD *)v10 - 13) & 2) == 0 && *(_BYTE *)(v10[17] + 65LL) == 1 )
          {
LABEL_31:
            *((_DWORD *)v10 - 5) = *(_DWORD *)(a4 + 36);
            *((_DWORD *)v10 - 4) = *(_DWORD *)(a4 + 40);
            *((_DWORD *)v10 - 3) = *(_DWORD *)(a4 + 44);
            return;
          }
          v10 = (_QWORD *)*v10;
        }
      }
      else
      {
        v10 = *(_QWORD **)(v9 + 48);
        v11 = (_QWORD *)(v9 + 48);
        while ( v10 != v11 )
        {
          if ( (*((_DWORD *)v10 - 13) & 2) == 0 && *(_BYTE *)(v10[17] + 65LL) == 2 )
          {
            goto LABEL_31;
          }
          v10 = (_QWORD *)*v10;
        }
      }
    }
  }
}
