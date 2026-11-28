/*
 * XREFs of ?get_accValue@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180564510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::get_accValue(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v8; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 1 )
  {
    v4 = (__int64 *)*((_QWORD *)this + 5);
    if ( v4 )
    {
      v5 = *v4;
      pRecInfo = a2->pRecInfo;
      v7 = *(_OWORD *)&a2->vt;
      v8 = pRecInfo;
      return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v5 + 88))(v4, &v7);
    }
  }
  else if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 2 || ((*((_DWORD *)this + 32) >> 1) & 7) == 4 )
  {
    return 1LL;
  }
  return 2147614723LL;
}
