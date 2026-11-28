/*
 * XREFs of ??1CRefThread@@MEAA@XZ @ 0x18012BC1C
 * Callers:
 *     ??_GCDuiRefThread@@MEAAPEAXI@Z @ 0x18012BAE0 (--_GCDuiRefThread@@MEAAPEAXI@Z.c)
 *     ??_ECRefThread@@MEAAPEAXI@Z @ 0x180278990 (--_ECRefThread@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CRefThread::~CRefThread(CRefThread *this)
{
  volatile int *v2; // rdx
  CDuiRefThread *v3; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CRefThread::`vftable';
  **((_DWORD **)this + 1) = 1000;
  GetProcessReference(&v3);
  if ( v3 == this )
    SetProcessReference(0LL);
  SafeRelease<IUnknown>(&v3, v2);
  **((_DWORD **)this + 1) = 0;
}
