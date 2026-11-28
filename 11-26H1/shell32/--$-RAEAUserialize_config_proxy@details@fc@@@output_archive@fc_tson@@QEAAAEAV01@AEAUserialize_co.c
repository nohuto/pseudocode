/*
 * XREFs of ??$?RAEAUserialize_config_proxy@details@fc@@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_config_proxy@details@fc@@@Z @ 0x1802D95E0
 * Callers:
 *     ??$?RV?$nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@$$QEAV?$nvpd@Userialize_config_proxy@details@fc@@@1@@Z @ 0x1802D9624 (--$-RV-$nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@$.c)
 * Callees:
 *     ?startNode@output_archive@fc_tson@@QEAAXXZ @ 0x1802A7E2C (-startNode@output_archive@fc_tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@fc_tson@@QEAAXXZ @ 0x1802E44CC (-finishNode@output_archive@fc_tson@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

fc_tson::output_archive *__fastcall fc_tson::output_archive::operator()<fc::details::serialize_config_proxy &>(
        fc_tson::output_archive *this,
        _QWORD *a2)
{
  fc_tson::output_archive::startNode(this);
  (*(void (__fastcall **)(_QWORD, fc_tson::output_archive *))(*(_QWORD *)*a2 + 16LL))(*a2, this);
  fc_tson::output_archive::finishNode(this);
  return this;
}
