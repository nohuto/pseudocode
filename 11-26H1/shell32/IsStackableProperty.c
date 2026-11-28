/*
 * XREFs of IsStackableProperty @ 0x180541924
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18029A978 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180344F70 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsStackableProperty(const PROPERTYKEY *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  int v4; // [rsp+40h] [rbp+18h] BYREF
  int v5; // [rsp+48h] [rbp+20h] BYREF
  void *ppv; // [rsp+50h] [rbp+28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+30h] BYREF

  if ( a1->pid != 4 )
    goto LABEL_6;
  v1 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_ItemTypeText.fmtid.Data1;
  if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_ItemTypeText.fmtid.Data1 )
    v1 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_ItemTypeText.fmtid.Data4;
  if ( v1 )
  {
LABEL_6:
    v2 = 0;
    ppv = 0LL;
    if ( PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      v4 = 0;
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 144LL, &v4) >= 0
        && (v4 & 0x90) == 0x90 )
      {
        v7 = 0LL;
        if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_078f91bd_29a2_440f_924e_46a291524520,
               &v7) >= 0 )
        {
          v5 = 0;
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 192LL))(v7, &v5) >= 0 )
            v2 = v5 & 2;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
