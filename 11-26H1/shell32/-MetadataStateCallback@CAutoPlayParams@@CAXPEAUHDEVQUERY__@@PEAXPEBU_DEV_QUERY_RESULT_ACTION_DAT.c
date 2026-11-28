/*
 * XREFs of ?MetadataStateCallback@CAutoPlayParams@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180352900
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z @ 0x180352740 (-IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z.c)
 */

void __fastcall CAutoPlayParams::MetadataStateCallback(struct HDEVQUERY__ *a1, HANDLE *a2, const unsigned __int16 **a3)
{
  if ( (unsigned int)(*(_DWORD *)a3 - 1) <= 1 && CAutoPlayParams::IsMetadataReady(a3[2]) )
    SetEvent(a2[11]);
}
