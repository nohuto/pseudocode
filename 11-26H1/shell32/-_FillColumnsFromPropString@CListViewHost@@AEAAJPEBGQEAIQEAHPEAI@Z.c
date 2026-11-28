/*
 * XREFs of ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x18048F508
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180087870 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z @ 0x180470848 (-GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_FillColumnsFromPropString(
        CListViewHost *this,
        const unsigned __int16 *a2,
        unsigned int *const a3,
        int *const a4,
        unsigned int *a5)
{
  __int64 v6; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // esi
  __int64 v10; // rcx
  HRESULT v12; // [rsp+30h] [rbp-51h]
  struct IPropertyDescription *v14; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  __int128 v16; // [rsp+50h] [rbp-31h] BYREF
  int v17; // [rsp+60h] [rbp-21h]
  __int128 v18; // [rsp+68h] [rbp-19h] BYREF
  int v19; // [rsp+78h] [rbp-9h]

  v6 = 0LL;
  ppv = 0LL;
  v12 = PSGetPropertyDescriptionListFromString(a2, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
  v8 = v12;
  if ( v12 >= 0 )
  {
    v9 = 0;
    v14 = 0LL;
    if ( *a5 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(void *, _QWORD, GUID *, struct IPropertyDescription **))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v9,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v14) )
        {
          break;
        }
        v17 = 0;
        ++v9;
        v16 = 0LL;
        if ( ((int (__fastcall *)(struct IPropertyDescription *, __int128 *))v14->lpVtbl->GetPropertyKey)(v14, &v16) >= 0 )
        {
          v10 = *((_QWORD *)this + 131);
          v19 = 0;
          v18 = 0LL;
          (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v10 + 224LL))(v10, &v16, &v18);
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *, unsigned int *))(**((_QWORD **)this + 131) + 216LL))(
                 *((_QWORD *)this + 131),
                 0LL,
                 &v18,
                 &a3[v6]) >= 0 )
          {
            if ( a4 )
              GetListViewFlagsFromPropertyDescription(v14, 15728640, &a4[v6]);
            v6 = (unsigned int)(v6 + 1);
          }
        }
        ((void (__fastcall *)(struct IPropertyDescription *))v14->lpVtbl->Release)(v14);
      }
      while ( (unsigned int)v6 < *a5 );
      v8 = v12;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a5 = v6;
  return v8;
}
