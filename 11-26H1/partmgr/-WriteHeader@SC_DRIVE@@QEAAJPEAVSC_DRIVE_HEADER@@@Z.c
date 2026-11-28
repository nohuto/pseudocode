/*
 * XREFs of ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x14001056C
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x140010020 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x14000A530 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1400102C0 (-Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z.c)
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 */

__int64 __fastcall SC_DRIVE::WriteHeader(SC_DRIVE *this, struct SC_DRIVE_HEADER *a2, __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int8 *v6; // rax
  unsigned __int8 *v7; // rbp
  int v8; // esi
  unsigned __int8 *v10; // [rsp+60h] [rbp+8h] BYREF

  v5 = (unsigned int)(1 << *((_DWORD *)this + 60));
  v6 = (unsigned __int8 *)SC_ENV::Allocate(v5, (__int64)a2, a3, 1);
  v7 = v6;
  if ( v6 )
  {
    v10 = v6;
    SC_DRIVE_HEADER::Format(a2, &v10);
    v8 = (*(__int64 (__fastcall **)(SC_DRIVE *, _QWORD, _QWORD, unsigned __int8 *))(*(_QWORD *)this + 64LL))(
           this,
           *((_QWORD *)this + 56),
           (unsigned int)v5,
           v7);
    if ( v8 >= 0 )
    {
      *((_OWORD *)this + 30) = *(_OWORD *)a2;
      *((_OWORD *)this + 31) = *((_OWORD *)a2 + 1);
      *((_OWORD *)this + 32) = *((_OWORD *)a2 + 2);
      *((_OWORD *)this + 33) = *((_OWORD *)a2 + 3);
      *((_QWORD *)this + 68) = *((_QWORD *)a2 + 8);
    }
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
