/*
 * XREFs of ?IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z @ 0x180393620
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800C4E60 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsAlarmSlotFull(CLockScreenApplicationManagerBase *this, int *a2)
{
  int v3; // ebx
  __int64 (__fastcall *v4)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *); // rax
  int v5; // edi
  unsigned int v6; // edx
  int v7; // ecx
  unsigned __int16 **v8; // r8
  __int64 v9; // r9
  bool v10; // zf
  int v11; // eax
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 **v14; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v4 = *(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)this + 24LL);
  v14 = 0LL;
  v13 = 0;
  v5 = v4(this, 16LL, 0LL, 0LL, &v14, 0LL, &v13);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        v5);
  }
  else
  {
    v6 = v13;
    v7 = 0;
    if ( v13 )
    {
      v8 = v14;
      v9 = v13;
      do
      {
        v10 = *v8 == 0LL;
        v11 = v7 + 1;
        ++v8;
        if ( v10 )
          v11 = v7;
        v7 = v11;
        --v9;
      }
      while ( v9 );
    }
    LOBYTE(v3) = v7 == 1;
    *a2 = v3;
    FreeRegisteredAppsList((LPVOID **)&v14, v6);
  }
  return (unsigned int)v5;
}
