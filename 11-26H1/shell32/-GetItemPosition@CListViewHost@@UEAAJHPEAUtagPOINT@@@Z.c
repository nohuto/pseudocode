/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180063200
 * Callers:
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator() @ 0x18048956C (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--operator().c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18048BAFC (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT *a3)
{
  struct tagPOINT *v3; // r14
  struct IItem *v6; // rcx
  int Item; // ebx
  __int64 v8; // r9
  BOOL v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v14; // r12d
  unsigned int *v15; // rax
  unsigned int v16; // r15d
  unsigned int v17; // r14d
  unsigned int v18; // r13d
  __int64 v19; // rcx
  struct IItem *v20; // [rsp+30h] [rbp-40h] BYREF
  struct tagPOINT *v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  CViewGroup **ItemPtr; // [rsp+48h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+50h] [rbp-20h] BYREF
  int v25; // [rsp+60h] [rbp-10h]

  v3 = a3;
  v21 = a3;
  v6 = 0LL;
  v20 = 0LL;
  Item = -2147467259;
  v8 = *((_QWORD *)this + 115);
  if ( v8 )
  {
    v9 = 0;
    v22 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
            v8,
            &GUID_6bc63938_8254_4965_9680_565933185060,
            &v22);
    v11 = v22;
    if ( v10 >= 0 && v22 )
    {
      rguid1 = 0LL;
      v25 = 0;
      ItemPtr = 0LL;
      v9 = (*(int (__fastcall **)(__int64, GUID *, GUID *, CViewGroup ***))(*(_QWORD *)v22 + 56LL))(
             v22,
             &rguid1,
             &GUID_6bc63938_8254_4965_9680_565933185060,
             &ItemPtr) >= 0
        && (v25 || !IsEqualGUID(&rguid1, &PKEY_Null.fmtid));
      if ( ItemPtr )
        (*((void (__fastcall **)(CViewGroup **))*ItemPtr + 2))(ItemPtr);
      v11 = v22;
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v9 )
    {
      v19 = *((_QWORD *)this + 138);
      if ( !v19 )
      {
        Item = 0;
        v14 = 0;
        v15 = (unsigned int *)*((_QWORD *)this + 20);
        if ( v15 )
          v16 = *v15;
        else
          v16 = 0;
        v17 = 0;
        while ( 1 )
        {
          v6 = v20;
          if ( v20 )
            break;
          if ( v17 >= v16 )
          {
            Item = -2147467259;
            v3 = v21;
            goto LABEL_19;
          }
          ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 20), v17);
          v18 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5)) + v14;
          if ( a2 < v18 )
            Item = CViewGroup::GetItem(*ItemPtr, a2 - v14, &v20);
          v14 = v18;
          ++v17;
          if ( Item < 0 )
          {
            v3 = v21;
            goto LABEL_18;
          }
        }
        v3 = v21;
        goto LABEL_14;
      }
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v19 + 32LL))(
              v19,
              a2,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              &v20);
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 115) + 56LL))(
              *((_QWORD *)this + 115),
              *((unsigned int *)this + 228),
              a2,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              &v20);
    }
    Item = v12;
    if ( v12 < 0 )
    {
LABEL_18:
      v6 = v20;
      goto LABEL_19;
    }
LABEL_14:
    v21 = 0LL;
    Item = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct tagPOINT **))this + 115))(
             *((_QWORD *)this + 115),
             &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
             &v21);
    if ( Item >= 0 )
      Item = (*(__int64 (__fastcall **)(struct tagPOINT *, struct IItem *, struct tagPOINT *))(*(_QWORD *)v21 + 48LL))(
               v21,
               v20,
               v3);
    if ( v21 )
      (*(void (__fastcall **)(struct tagPOINT *))(*(_QWORD *)v21 + 16LL))(v21);
    goto LABEL_18;
  }
LABEL_19:
  if ( Item < 0 )
    *v3 = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)Item;
}
