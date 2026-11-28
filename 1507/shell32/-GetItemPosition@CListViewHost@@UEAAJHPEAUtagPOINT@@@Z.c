/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x18003D880
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800BA134 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18041CA30 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT *a3)
{
  int Item; // edi
  struct tagPOINT *v4; // r12
  __int64 v7; // r14
  int v8; // esi
  int v9; // eax
  _QWORD *v10; // rbx
  __int64 v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct tagPOINT **); // rdi
  __int64 v14; // rax
  __int64 v15; // rdi
  unsigned int *v16; // rax
  unsigned int v17; // r14d
  unsigned int v18; // ebx
  unsigned int v19; // esi
  CViewGroup **ItemPtr; // r13
  unsigned int v21; // r12d
  struct tagPOINT *v23; // [rsp+40h] [rbp-21h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-19h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-11h] BYREF
  __int64 v26; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v27[2]; // [rsp+60h] [rbp-1h] BYREF
  int v28; // [rsp+70h] [rbp+Fh]

  Item = -2147467259;
  v4 = a3;
  v23 = a3;
  *(_QWORD *)SecuritySet = 0LL;
  v7 = *((_QWORD *)this + 39);
  if ( !v7 )
    goto LABEL_12;
  v25 = 0LL;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v7 + 24LL))(
         v7,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v25);
  v10 = v25;
  if ( v9 >= 0 )
  {
    if ( !v25 )
      goto LABEL_10;
    v11 = *v25;
    v26 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD *, _QWORD *, GUID *, __int64 *))(v11 + 56))(
           v25,
           v27,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v26) >= 0 )
    {
      if ( v28 )
        goto LABEL_26;
      v14 = v27[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v27[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v14 = v27[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v14 )
LABEL_26:
        v8 = 1;
    }
    if ( v26 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    v10 = v25;
  }
  if ( v10 )
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
LABEL_10:
  if ( v8 )
  {
    v15 = *((_QWORD *)this + 53);
    if ( v15 )
    {
      Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)v15 + 32LL))(
               *((_QWORD *)this + 53),
               a2,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               SecuritySet);
    }
    else
    {
      v16 = (unsigned int *)*((_QWORD *)this + 20);
      Item = 0;
      v17 = 0;
      v18 = 0;
      if ( v16 )
        v19 = *v16;
      else
        v19 = 0;
      while ( !*(_QWORD *)SecuritySet && v18 < v19 )
      {
        ItemPtr = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v18);
        v21 = v17 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
        if ( a2 < v21 )
          Item = CViewGroup::GetItem(*ItemPtr, a2 - v17, (struct IItem **)SecuritySet);
        ++v18;
        v17 = v21;
        if ( Item < 0 )
        {
          v4 = v23;
          goto LABEL_12;
        }
      }
      v4 = v23;
      if ( !*(_QWORD *)SecuritySet )
        Item = -2147467259;
    }
  }
  else
  {
    Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, BOOL *))(**((_QWORD **)this + 39) + 56LL))(
             *((_QWORD *)this + 39),
             *((unsigned int *)this + 76),
             a2,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             SecuritySet);
  }
LABEL_12:
  if ( Item < 0 )
    goto LABEL_21;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct tagPOINT **))*((_QWORD *)this + 39);
  v23 = 0LL;
  Item = (**v12)(v12, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v23);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(struct tagPOINT *, _QWORD, struct tagPOINT *))(*(_QWORD *)v23 + 48LL))(
             v23,
             *(_QWORD *)SecuritySet,
             v4);
  if ( v23 )
    (*(void (__fastcall **)(struct tagPOINT *))(*(_QWORD *)v23 + 16LL))(v23);
  if ( Item < 0 )
LABEL_21:
    *v4 = 0LL;
  if ( *(_QWORD *)SecuritySet )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  return (unsigned int)Item;
}
