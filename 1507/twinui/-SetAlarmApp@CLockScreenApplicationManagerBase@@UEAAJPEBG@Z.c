/*
 * XREFs of ?SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x180550330
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180553264 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::SetAlarmApp(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2)
{
  int v4; // ebx
  unsigned int v5; // edx
  __int64 i; // rdi
  unsigned __int16 *v7; // rsi
  int v8; // eax
  unsigned __int16 ***v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+28h] [rbp-30h]
  unsigned int v12; // [rsp+60h] [rbp+8h]
  unsigned __int16 **v13; // [rsp+70h] [rbp+18h] BYREF

  HIDWORD(v11) = 0;
  v10 = &v13;
  v4 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD))(*(_QWORD *)this + 24LL))(
         this,
         16LL,
         0LL);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
        v4);
  }
  else
  {
    v5 = v12;
    for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
    {
      v7 = v13[i];
      if ( v7 )
      {
        LODWORD(v11) = 1;
        LODWORD(v10) = -1;
        v8 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, unsigned __int16 *, unsigned __int16 ***, __int64))(*(_QWORD *)this + 32LL))(
               this,
               16LL,
               0LL,
               v7,
               v10,
               v11);
        v5 = v12;
        v4 = v8;
      }
    }
    FreeRegisteredAppsList(&v13, v5);
  }
  if ( v4 >= 0 )
  {
    LODWORD(v11) = 0;
    LODWORD(v10) = -1;
    return (unsigned int)(*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned __int16 ***, __int64))(*(_QWORD *)this + 32LL))(
                           this,
                           16LL,
                           0LL,
                           a2,
                           v10,
                           v11);
  }
  return (unsigned int)v4;
}
