/*
 * XREFs of ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z
 * Callers:
 *     ??1CShare@@AEAA@XZ
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

__int64 __fastcall CMtPtRemote::_RemoveShareFromHDPA(const struct CShare *a1)
{
  _RTL_RUN_ONCE *v2; // rax
  _DWORD *v3; // rsi
  int i; // edi
  __int64 v5; // rax
  const struct CShare *Ptr; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v2 + 7);
  v3 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint() + 232);
  if ( v3 )
  {
    LODWORD(v3) = *v3;
  }
  for ( i = 0; i < (int)v3; ++i )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint();
    Ptr = (const struct CShare *)DPA_GetPtr(*(HDPA *)(v5 + 232), i);
    if ( Ptr && Ptr == a1 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint();
      DPA_DeletePtr(*(HDPA *)(v7 + 232), i);
      break;
    }
  }
  v8 = Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  return 0LL;
}
