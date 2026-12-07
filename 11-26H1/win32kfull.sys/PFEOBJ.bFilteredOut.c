/*
 * XREFs of ?bFilteredOut@PFEOBJ@@QEAAHPEAU_EFFILTER_INFO@@@Z
 * Callers:
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@PEBGKPEAU_EFFILTER_INFO@@@Z
 * Callees:
 *     ?pGetLinkedFontList@PFEOBJ@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 */

__int64 __fastcall PFEOBJ::bFilteredOut(PFEOBJ *this, struct _EFFILTER_INFO *a2)
{
  PFEOBJ *v3; // r15
  int v4; // r8d
  _DWORD *v5; // rdx
  int v6; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagPvtData *v10; // rax
  __int64 v11; // rbp
  char v12; // di
  char v13; // si
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  _LIST_ENTRY *i; // r14
  _LIST_ENTRY *Flink; // rcx
  __int64 Blink_low; // rax
  _BYTE *v20; // rcx
  _QWORD v21[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = this;
  v4 = *(_DWORD *)(*(_QWORD *)this + 12LL);
  v5 = *(_DWORD **)(*(_QWORD *)this + 32LL);
  if ( (v4 & 2) != 0 )
  {
    return 1LL;
  }
  v6 = v5[12];
  if ( (v6 & 0x800000) != 0 || (v4 & 8) != 0 || *((_DWORD *)a2 + 6) && (v6 & 2) != 0 )
  {
    return 1LL;
  }
  if ( *((_DWORD *)a2 + 3) && (v6 & 1) != 0 )
  {
    return 1LL;
  }
  if ( *((_DWORD *)a2 + 4) && (v6 & 1) == 0 )
  {
    return 1LL;
  }
  if ( *(_DWORD *)a2 )
  {
    LOBYTE(this) = (v6 & 2) != 0;
    if ( ((unsigned __int8)this & ((v4 & 1) == 0)) != 0
      && (*((_DWORD *)a2 + 1) != v5[32] || *((_DWORD *)a2 + 2) != v5[33]) )
    {
      return 1LL;
    }
  }
  if ( *((_DWORD *)a2 + 7) && *((_DWORD *)a2 + 8) && (v5[12] & 2) != 0 )
  {
    return 1LL;
  }
  v21[0] = **(_QWORD **)v3;
  v9 = *(_QWORD *)(W32GetSessionState(this, v5) + 96);
  if ( *(_QWORD *)(v21[0] + 136LL) != *(_QWORD *)(v9 + 20384) )
  {
    if ( *(_DWORD *)(v21[0] + 56LL) )
    {
      goto LABEL_19;
    }
    return 1LL;
  }
  v10 = PFFOBJ::pPvtDataMatch((PFFOBJ *)v21, 0LL);
  if ( !v10 || *((_DWORD *)v10 + 1) )
  {
    return 1LL;
  }
LABEL_19:
  if ( *((_DWORD *)a2 + 5) )
  {
    v9 = *(unsigned int *)(*(_QWORD *)v3 + 12LL);
    if ( (v9 & 1) == 0 )
    {
      return 1LL;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)v3 + 12LL) & 0x44) != 0 )
  {
    return 1LL;
  }
  if ( *((_DWORD *)a2 + 9) != 1 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)v3 + 32LL);
    v12 = *((_BYTE *)a2 + 36);
    if ( *(_DWORD *)(v11 + 40) )
    {
      if ( v12 == 1 )
      {
        v12 = *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v9, v8) + 96) + 19712LL);
      }
      v13 = -2;
      if ( v12 != -2 )
      {
        v14 = (char *)(v11 + *(int *)(v11 + 40));
        v13 = *v14;
        v15 = (unsigned __int64)(v14 + 16);
        while ( (unsigned __int64)v14 < v15 )
        {
          if ( *v14 == v12 )
          {
LABEL_47:
            v13 = v12;
            goto LABEL_48;
          }
          if ( *v14 == 1 )
          {
            break;
          }
          ++v14;
        }
        if ( *(_QWORD *)(*(_QWORD *)v3 + 120LL) )
        {
          for ( i = PFEOBJ::pGetLinkedFontList(v3, v15)->Flink; i != PFEOBJ::pGetLinkedFontList(v3, v16); i = i->Flink )
          {
            Flink = i[2].Flink[2].Flink;
            Blink_low = SLODWORD(Flink[2].Blink);
            if ( (_DWORD)Blink_low )
            {
              v20 = (char *)Flink + Blink_low;
              v16 = (unsigned __int64)(v20 + 16);
              while ( (unsigned __int64)v20 < v16 )
              {
                if ( *v20 == v12 )
                {
                  goto LABEL_47;
                }
                if ( *v20 == 1 )
                {
                  break;
                }
                ++v20;
              }
            }
            else if ( BYTE4(Flink[2].Blink) == v12 )
            {
              goto LABEL_47;
            }
          }
        }
      }
    }
    else
    {
      v13 = *(_BYTE *)(v11 + 44);
    }
LABEL_48:
    if ( v13 != *((_BYTE *)a2 + 36) )
    {
      return 1LL;
    }
  }
  return 0LL;
}
