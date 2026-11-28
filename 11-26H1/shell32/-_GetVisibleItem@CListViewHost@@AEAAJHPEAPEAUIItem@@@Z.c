/*
 * XREFs of ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180058210
 * Callers:
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800B12A0 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801364F8 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18016297C (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18048FC6C (-_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180059770 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18048BAFC (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::_GetVisibleItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  unsigned int v6; // r15d
  struct _DSA *v7; // rcx
  int v8; // r8d
  int Item; // ebp
  struct IItem **ItemPtr; // rax
  struct IItem **v11; // rbx
  __int64 result; // rax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  BOOL v16; // ebx
  int v17; // eax
  __int64 v18; // rcx
  int v20; // eax
  char *v21; // rdx
  unsigned int v22; // r13d
  unsigned int *v23; // rax
  unsigned int v24; // r12d
  unsigned int v25; // eax
  unsigned int *v26; // rax
  unsigned int v27; // r12d
  unsigned int v28; // ebp
  unsigned int v29; // r13d
  __int64 v30; // rcx
  char *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // [rsp+30h] [rbp-68h] BYREF
  CViewGroup **v34; // [rsp+38h] [rbp-60h] BYREF
  GUID rguid1; // [rsp+40h] [rbp-58h] BYREF
  int v36; // [rsp+50h] [rbp-48h]

  v6 = 0;
  *a3 = 0LL;
  v7 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    if ( *(_DWORD *)v7 )
    {
      v8 = *((_DWORD *)this + 42);
      if ( (int)a2 >= v8 && (int)a2 <= v8 + *(_DWORD *)v7 - 1 )
      {
        Item = 0;
        ItemPtr = (struct IItem **)DSA_GetItemPtr(v7, a2 - v8);
        v11 = ItemPtr;
        if ( *ItemPtr )
          goto LABEL_6;
        *ItemPtr = 0LL;
        Item = -2147467259;
        if ( !*((_QWORD *)this + 117) )
          goto LABEL_32;
        if ( (unsigned int)CListViewHost::_IsCollectionGrouped(this) )
        {
          v30 = *((_QWORD *)this + 140);
          if ( !v30 )
          {
            Item = 0;
            v22 = 0;
            v23 = (unsigned int *)*((_QWORD *)this + 22);
            if ( v23 )
              v24 = *v23;
            else
              v24 = 0;
            while ( !*v11 )
            {
              if ( v6 >= v24 )
              {
                Item = -2147467259;
                goto LABEL_32;
              }
              v34 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v6);
              v25 = v22 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v34 + 5));
              LODWORD(v33) = v25;
              if ( a2 < v25 )
              {
                Item = CViewGroup::GetItem(*v34, a2 - v22, v11);
                v25 = v33;
              }
              v22 = v25;
              ++v6;
              if ( Item < 0 )
                goto LABEL_32;
            }
LABEL_29:
            v21 = (char *)this + 96;
            if ( !this )
              v21 = 0LL;
            Item = WrapSinkAndAdviseItem(*v11, v21, *((_QWORD *)this + 108), v11 + 1);
LABEL_32:
            if ( Item >= 0 )
            {
LABEL_6:
              if ( *v11 )
              {
                *a3 = *v11;
                (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*v11 + 8LL))(*v11);
              }
            }
            return (unsigned int)Item;
          }
          v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v30 + 32LL))(
                  v30,
                  a2,
                  &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                  v11);
        }
        else
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117)
                                                                                           + 56LL))(
                  *((_QWORD *)this + 117),
                  *((unsigned int *)this + 232),
                  a2,
                  &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                  v11);
        }
        Item = v20;
        if ( v20 < 0 )
          return (unsigned int)Item;
        goto LABEL_29;
      }
    }
  }
  v13 = *((_QWORD *)this + 137);
  if ( !v13 || *((_DWORD *)this + 278) != a2 )
  {
    v14 = -2147467259;
    v15 = *((_QWORD *)this + 117);
    if ( v15 )
    {
      v16 = 0;
      v33 = 0LL;
      v17 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v15 + 24LL))(
              v15,
              &GUID_6bc63938_8254_4965_9680_565933185060,
              &v33);
      v18 = v33;
      if ( v17 >= 0 && v33 )
      {
        rguid1 = 0LL;
        v36 = 0;
        v34 = 0LL;
        v16 = (*(int (__fastcall **)(__int64, GUID *, GUID *, CViewGroup ***))(*(_QWORD *)v33 + 56LL))(
                v33,
                &rguid1,
                &GUID_6bc63938_8254_4965_9680_565933185060,
                &v34) >= 0
           && (v36 || !IsEqualGUID(&rguid1, &PKEY_Null.fmtid));
        if ( v34 )
          (*((void (__fastcall **)(CViewGroup **))*v34 + 2))(v34);
        v18 = v33;
      }
      if ( v18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      if ( v16 )
      {
        v32 = *((_QWORD *)this + 140);
        if ( !v32 )
        {
          v14 = 0;
          v26 = (unsigned int *)*((_QWORD *)this + 22);
          if ( v26 )
            v27 = *v26;
          else
            v27 = 0;
          v28 = 0;
          while ( !*a3 )
          {
            if ( v28 >= v27 )
              return (unsigned int)-2147467259;
            v34 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v28);
            v29 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v34 + 5)) + v6;
            if ( a2 < v29 )
              v14 = CViewGroup::GetItem(*v34, a2 - v6, a3);
            v6 = v29;
            ++v28;
            if ( (v14 & 0x80000000) != 0 )
              return v14;
          }
          return v14;
        }
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v32 + 32LL))(
                               v32,
                               a2,
                               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                               a3);
      }
      else
      {
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117) + 56LL))(
                               *((_QWORD *)this + 117),
                               *((unsigned int *)this + 232),
                               a2,
                               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                               a3);
      }
    }
    return v14;
  }
  v31 = (char *)this + 96;
  if ( !this )
    v31 = 0LL;
  result = WrapSinkAndAdviseItem(v13, v31, *((_QWORD *)this + 108), (char *)this + 1104);
  v14 = result;
  if ( (int)result >= 0 )
  {
    *a3 = (struct IItem *)*((_QWORD *)this + 137);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 137) + 8LL))(*((_QWORD *)this + 137));
    return v14;
  }
  return result;
}
