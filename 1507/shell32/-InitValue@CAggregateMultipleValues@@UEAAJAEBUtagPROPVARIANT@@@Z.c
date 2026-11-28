/*
 * XREFs of ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18050C3F0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAggregateMultipleValues::InitValue(CAggregateMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  int appended; // esi
  HDSA *v4; // r14
  struct _DSA *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdi
  _BYTE SecuritySet[10]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+2Ah] [rbp-3Eh]
  int v11; // [rsp+32h] [rbp-36h]
  __int16 v12; // [rsp+36h] [rbp-32h]
  int v13; // [rsp+70h] [rbp+8h] BYREF
  int v14; // [rsp+80h] [rbp+18h] BYREF

  appended = (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *))(**((_QWORD **)this + 2) + 48LL))(
               *((_QWORD *)this + 2),
               a2);
  if ( appended >= 0 )
  {
    v4 = (HDSA *)((char *)this + 24);
    v5 = (struct _DSA *)*((_QWORD *)this + 3);
    if ( v5 )
      g_pfn_DSA_DeleteAllItems(v5);
    appended = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 96LL))(*((_QWORD *)this + 2), &v13);
    v6 = 0;
    if ( appended < 0 )
      goto LABEL_8;
    do
    {
      if ( v6 >= v13 )
        break;
      v14 = 0;
      ++v6;
      appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 3, &v14);
    }
    while ( appended >= 0 );
    if ( appended < 0 )
    {
LABEL_8:
      v7 = *((_QWORD *)this + 2);
      v10 = 0LL;
      v11 = 0;
      v12 = 0;
      memset(SecuritySet, 0, sizeof(SecuritySet));
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 48LL))(v7, SecuritySet);
      if ( *v4 )
        g_pfn_DSA_DeleteAllItems(*v4);
    }
  }
  return (unsigned int)appended;
}
