/*
 * XREFs of ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x18043EA40
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18043EB7C (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18043B4E0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18043D12C (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMVPEditControl::_OnOuterDragDropDone(CMVPEditControl *this)
{
  char v1; // al
  __int64 v3; // rbx
  LONG cpMin; // edi
  LONG cpMax; // r14d
  __int64 v6; // rcx
  struct _charrange v7; // [rsp+38h] [rbp-21h] BYREF
  _DWORD v8[6]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v9; // [rsp+58h] [rbp-1h]

  v1 = *((_BYTE *)this + 696);
  if ( (v1 & 2) == 0 )
  {
    v3 = *((_QWORD *)this + 56);
    *((_BYTE *)this + 696) = v1 | 2;
    v7 = 0LL;
    CMVPEditControl::_GetTokenSelRange((HWND *)this, &v7);
    cpMin = v7.cpMin;
    cpMax = v7.cpMax;
    if ( v3 != v7 && v7.cpMin < v7.cpMax )
    {
      do
      {
        memset_0(v8, 0, 0x48uLL);
        v6 = *((_QWORD *)this + 49);
        v8[0] = 72;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *, __int64))(*(_QWORD *)v6 + 48LL))(
               v6,
               (unsigned int)cpMin,
               v8,
               1LL) >= 0 )
        {
          v7 = 0LL;
          if ( (**(int (__fastcall ***)(__int64, GUID *, struct _charrange *))v9)(
                 v9,
                 &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                 &v7) >= 0 )
          {
            *(_DWORD *)(*(_QWORD *)&v7 + 76LL) = 1;
            CMVPToken::Release(*(CMVPToken **)&v7);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ++cpMin;
      }
      while ( cpMin < cpMax );
    }
    *((_BYTE *)this + 696) &= ~2u;
  }
}
