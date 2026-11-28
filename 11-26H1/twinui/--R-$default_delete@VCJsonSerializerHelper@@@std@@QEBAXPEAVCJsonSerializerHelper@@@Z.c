/*
 * XREFs of ??R?$default_delete@VCJsonSerializerHelper@@@std@@QEBAXPEAVCJsonSerializerHelper@@@Z @ 0x18022B820
 * Callers:
 *     ??$?4U?$default_delete@VCJsonSerializerHelper@@@std@@$0A@@?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180229B70 (--$-4U-$default_delete@VCJsonSerializerHelper@@@std@@$0A@@-$unique_ptr@VCJsonSerializerHelper@@U.c)
 *     ??1?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAA@XZ @ 0x18022B354 (--1-$unique_ptr@VCJsonSerializerHelper@@U-$default_delete@VCJsonSerializerHelper@@@std@@@std@@QE.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801B9478 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<CJsonSerializerHelper>::operator()(
        __int64 a1,
        Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *a2)
{
  if ( a2 )
  {
    Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x10);
  }
}
