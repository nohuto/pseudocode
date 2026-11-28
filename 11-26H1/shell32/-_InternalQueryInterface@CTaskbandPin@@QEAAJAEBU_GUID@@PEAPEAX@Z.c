/*
 * XREFs of ?_InternalQueryInterface@CTaskbandPin@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148FDC
 * Callers:
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148FD0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042F040 (-QueryInterface@-$CComAggObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042F0A0 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z @ 0x18014921C (-InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskbandPin::_InternalQueryInterface(CTaskbandPin *this, const struct _GUID *a2, char **a3)
{
  __int64 result; // rax
  char *v7; // rbx
  GUID **i; // rbx
  GUID *v9; // r10
  GUID *v10; // rcx
  int v11; // r14d

  if ( !this )
    return 2147942487LL;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !(unsigned int)ATL::InlineIsEqualUnknown(a2) )
  {
    for ( i = &`CTaskbandPin::_GetEntries'::`2'::_entries; ; i += 3 )
    {
      v9 = i[2];
      if ( !v9 )
        return 2147500034LL;
      v10 = *i;
      if ( *i )
      {
        if ( v10->Data1 != a2->Data1
          || *(_DWORD *)&v10->Data2 != *(_DWORD *)&a2->Data2
          || *(_DWORD *)v10->Data4 != *(_DWORD *)a2->Data4
          || *(_DWORD *)&v10->Data4[4] != *(_DWORD *)&a2->Data4[4] )
        {
          continue;
        }
        v11 = 0;
      }
      else
      {
        v11 = 1;
      }
      if ( v9 == (GUID *)1 )
      {
        v7 = (char *)i[1] + (_QWORD)this;
        goto LABEL_6;
      }
      result = ((__int64 (__fastcall *)(CTaskbandPin *, const struct _GUID *, char **, GUID *))i[2])(this, a2, a3, i[1]);
      if ( !(_DWORD)result || !v11 && (int)result < 0 )
        return result;
    }
  }
  v7 = (char *)this + 16;
LABEL_6:
  (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(v7);
  result = 0LL;
  *a3 = v7;
  return result;
}
