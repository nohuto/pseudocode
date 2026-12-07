/*
 * XREFs of ?KiAbpEntryUpdateWaiterTreePosition@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@PEAU_AB_THREAD_ENTRY@1@@Z
 * Callers:
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 * Callees:
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall AutoBoost::KiAbpEntryUpdateWaiterTreePosition(
        AutoBoost *this,
        struct AutoBoost::_AB_HEAD_ENTRY *a2,
        struct AutoBoost::_AB_THREAD_ENTRY *a3)
{
  char v5; // di
  _RTL_RB_TREE *v6; // rbx
  unsigned __int64 Root; // rdx
  BOOLEAN v8; // r8
  _RTL_BALANCED_NODE *v9; // rax

  v5 = *(_BYTE *)(*((_QWORD *)a2 - 6 * (*((_BYTE *)a2 + 36) & 0x7F) - 2) + 195LL);
  if ( v5 > 30 )
  {
    v5 = 30;
  }
  if ( *((_BYTE *)a2 + 37) != v5 )
  {
    v6 = (_RTL_RB_TREE *)((char *)this + 56);
    RtlRbRemoveNode((PRTL_RB_TREE)((char *)this + 56), (PRTL_BALANCED_NODE)((char *)a2 + 8));
    *((_BYTE *)a2 + 37) = v5;
    Root = (unsigned __int64)v6->Root;
    if ( (*((_BYTE *)this + 64) & 1) != 0 )
    {
      if ( Root )
      {
        Root ^= (unsigned __int64)v6;
      }
    }
    v8 = 0;
    if ( Root )
    {
      while ( 1 )
      {
        if ( *(char *)(Root + 29) - v5 >= 0 )
        {
          v9 = *(_RTL_BALANCED_NODE **)(Root + 8);
          if ( (*((_BYTE *)this + 64) & 1) != 0 )
          {
            if ( !v9 )
            {
              goto LABEL_14;
            }
            v9 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v9);
          }
          if ( !v9 )
          {
LABEL_14:
            v8 = 1;
            break;
          }
        }
        else
        {
          v9 = *(_RTL_BALANCED_NODE **)Root;
          if ( (*((_BYTE *)this + 64) & 1) != 0 )
          {
            if ( !v9 )
            {
              goto LABEL_23;
            }
            v9 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v9);
          }
          if ( !v9 )
          {
LABEL_23:
            v8 = 0;
            break;
          }
        }
        Root = (unsigned __int64)v9;
      }
    }
    RtlRbInsertNodeEx(v6, (PRTL_BALANCED_NODE)Root, v8, (PRTL_BALANCED_NODE)((char *)a2 + 8));
  }
}
