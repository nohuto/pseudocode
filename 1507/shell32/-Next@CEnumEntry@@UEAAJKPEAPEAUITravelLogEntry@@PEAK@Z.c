/*
 * XREFs of ?Next@CEnumEntry@@UEAAJKPEAPEAUITravelLogEntry@@PEAK@Z @ 0x18030E4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x1800B3810 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CEnumEntry::Next(CEnumEntry *this, unsigned int a2, struct ITravelLogEntry **a3, unsigned int *a4)
{
  unsigned int v4; // eax
  unsigned __int8 v6; // cl
  int TravelEntry; // r13d
  int v8; // ecx
  int v9; // eax
  struct ITravelLogEntry **v10; // rbx
  unsigned int *v11; // r12
  __int64 v13; // rbp
  __int64 v14; // r12
  __int64 v15; // rax
  int v16; // ecx
  int v17; // r8d
  int v18; // r8d
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-68h]
  struct ITravelEntry *v23; // [rsp+38h] [rbp-50h] BYREF

  v6 = *((_BYTE *)this + 12);
  v4 = v6;
  TravelEntry = 0;
  v8 = v6 & 1;
  v9 = (v4 >> 5) & 1;
  v10 = a3;
  v11 = a4;
  if ( a4 )
    *a4 = 0;
  v13 = 0LL;
  if ( a2 )
  {
    v14 = v9;
    v15 = v8;
    *(_QWORD *)SecuritySet = v8;
    do
    {
      v16 = *((_DWORD *)this + 4);
      v17 = *((_DWORD *)this + 5);
      if ( v14 )
      {
        v15 = *(_QWORD *)SecuritySet;
        v18 = v16 + v17;
      }
      else
      {
        v18 = v17 - v16;
      }
      if ( v18 || v15 )
      {
        TravelEntry = CTravelLog::GetTravelEntry(*((CTravelLog **)this + 3), *((struct IUnknown **)this + 4), v18, &v23);
        if ( TravelEntry < 0 )
          break;
        ++*((_DWORD *)this + 4);
        ((void (__fastcall *)(struct ITravelEntry *, GUID *, struct ITravelLogEntry **))v23->lpVtbl->QueryInterface)(
          v23,
          &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
          &v10[v13]);
        ((void (__fastcall *)(struct ITravelEntry *))v23->lpVtbl->Release)(v23);
        v10 = a3;
      }
      else
      {
        LODWORD(v13) = v13 - 1;
        *((_DWORD *)this + 4) = v16 + 1;
      }
      v15 = *(_QWORD *)SecuritySet;
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (unsigned int)v13 < a2 );
    v11 = a4;
  }
  if ( v11 )
    *v11 = v13;
  if ( (_DWORD)v13 != a2 )
  {
    TravelEntry = 1;
    if ( (unsigned int)v13 < a2 )
      memset_0(&v10[v13], 0, 8LL * (a2 - (unsigned int)v13));
  }
  return (unsigned int)TravelEntry;
}
