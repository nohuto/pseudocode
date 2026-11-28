/*
 * XREFs of ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x1800CD1C0
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800CD350 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x1800AF26C (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800CCB60 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?IsDead@CRegisteredClient@@UEBAHXZ @ 0x1800CD190 (-IsDead@CRegisteredClient@@UEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CChangeNotify::_FreshenClients<CRegisteredClient>(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebp
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  __int64 (__fastcall *v5)(CRegisteredClient *); // r14
  int IsDead; // eax
  __int64 (__fastcall *v8)(CRegisteredClient *); // r14
  int v9; // eax
  _QWORD *v10; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-10h]

  v2 = 0;
  v10 = a2;
  v3 = 0LL;
  v4 = a2;
  while ( 1 )
  {
    if ( v3 )
    {
      v3 = (_QWORD *)*v3;
      goto LABEL_4;
    }
    if ( !v4 )
      return v2;
    v3 = (_QWORD *)*v4;
LABEL_4:
    v11 = v3;
    if ( !v3 )
      return v2;
    v5 = *(__int64 (__fastcall **)(CRegisteredClient *))v3[1];
    if ( v5 == CRegisteredClient::IsDead )
      IsDead = CRegisteredClient::IsDead((CRegisteredClient *)(v3 + 1));
    else
      IsDead = v5((CRegisteredClient *)(v3 + 1));
    if ( IsDead
      && ((v8 = *(__int64 (__fastcall **)(CRegisteredClient *))(v3[1] + 8LL), v8 != CRegisteredClient::Deregister)
        ? (v9 = v8((CRegisteredClient *)(v3 + 1)))
        : (v9 = CRegisteredClient::Deregister((CRegisteredClient *)(v3 + 1))),
          v9) )
    {
      CLinkedWalk<CRegisteredClient>::Delete((__int64)&v10);
      v3 = v11;
      v4 = v10;
    }
    else
    {
      ++v2;
    }
  }
}
