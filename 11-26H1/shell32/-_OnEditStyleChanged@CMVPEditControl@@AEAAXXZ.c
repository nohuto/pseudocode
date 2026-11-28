/*
 * XREFs of ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x18043E340
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18043C05C (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18043B4E0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMVPEditControl::_OnEditStyleChanged(CMVPEditControl *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4; // edi
  __int64 v5; // rcx
  CMVPToken *v6; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v7[6]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v8; // [rsp+58h] [rbp-50h]

  v2 = *((_QWORD *)this + 49);
  if ( v2 )
  {
    v3 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( v4 > 0 )
    {
      do
      {
        memset_0(v7, 0, 0x48uLL);
        v5 = *((_QWORD *)this + 49);
        v7[0] = 72;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *, __int64))(*(_QWORD *)v5 + 48LL))(
               v5,
               (unsigned int)v3,
               v7,
               1LL) >= 0 )
        {
          v6 = 0LL;
          if ( (**(int (__fastcall ***)(__int64, GUID *, CMVPToken **))v8)(
                 v8,
                 &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                 &v6) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v6 + 13) + 32LL))(*((_QWORD *)v6 + 13), 1LL);
            CMVPToken::Release(v6);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        ++v3;
      }
      while ( v3 < v4 );
    }
  }
}
