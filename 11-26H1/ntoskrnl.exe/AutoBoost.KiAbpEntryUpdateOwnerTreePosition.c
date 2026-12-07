/*
 * XREFs of ?KiAbpEntryUpdateOwnerTreePosition@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@PEAU_AB_THREAD_ENTRY@1@@Z
 * Callers:
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 * Callees:
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall AutoBoost::KiAbpEntryUpdateOwnerTreePosition(
        AutoBoost *this,
        struct AutoBoost::_AB_HEAD_ENTRY *a2,
        struct AutoBoost::_AB_THREAD_ENTRY *a3)
{
  int v3; // ebx
  unsigned int v6; // ebx
  int v7; // ecx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // r9d
  BOOLEAN v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax

  v3 = 0;
  if ( (*((_DWORD *)a2 + 10) & 0x3FFFFFFF) != 0 )
  {
    _BitScanReverse(&v6, *((_DWORD *)a2 + 10) & 0x3FFFFFFF);
    v3 = v6 + 1;
  }
  v7 = *(char *)(*((_QWORD *)a2 - 6 * (*((_BYTE *)a2 + 36) & 0x7F) - 2) + 563LL);
  if ( v7 > v3 )
  {
    LOBYTE(v3) = 30;
    if ( (char)v7 < 30 )
    {
      LOBYTE(v3) = *(_BYTE *)(*((_QWORD *)a2 - 6 * (*((_BYTE *)a2 + 36) & 0x7F) - 2) + 563LL);
    }
  }
  if ( *((_BYTE *)a2 + 37) != (_BYTE)v3 )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)((char *)this + 40), (PRTL_BALANCED_NODE)((char *)a2 + 8));
    *((_BYTE *)a2 + 37) = v3;
    v8 = *((_QWORD *)this + 6);
    v9 = *((_QWORD *)this + 5);
    if ( (v8 & 1) != 0 )
    {
      if ( !v9 )
      {
LABEL_24:
        v11 = 0;
LABEL_18:
        RtlRbInsertNodeEx(
          (PRTL_RB_TREE)((char *)this + 40),
          (PRTL_BALANCED_NODE)v9,
          v11,
          (PRTL_BALANCED_NODE)((char *)a2 + 8));
        return;
      }
      v9 ^= (unsigned __int64)this + 40;
    }
    v10 = v8 & 1;
    v11 = 0;
    if ( v9 )
    {
      while ( 1 )
      {
        while ( (char)v3 - *(char *)(v9 + 29) < 0 )
        {
          v12 = *(_QWORD *)v9;
          if ( v10 )
          {
            if ( !v12 )
            {
              goto LABEL_24;
            }
            v12 ^= v9;
          }
          if ( !v12 )
          {
            goto LABEL_24;
          }
          v9 = v12;
        }
        v13 = *(_QWORD *)(v9 + 8);
        if ( v10 )
        {
          if ( !v13 )
          {
            break;
          }
          v13 ^= v9;
        }
        if ( !v13 )
        {
          break;
        }
        v9 = v13;
      }
      v11 = 1;
    }
    goto LABEL_18;
  }
}
