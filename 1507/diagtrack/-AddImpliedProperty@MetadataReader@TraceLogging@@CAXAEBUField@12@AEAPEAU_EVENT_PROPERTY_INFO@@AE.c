/*
 * XREFs of ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x1800C09E0
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800C0AF8 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z @ 0x1800C0830 (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z.c)
 */

void __fastcall TraceLogging::MetadataReader::AddImpliedProperty(
        const struct Field *a1,
        struct _EVENT_PROPERTY_INFO **a2,
        unsigned __int16 **a3,
        unsigned __int8 *a4,
        unsigned __int16 *const a5,
        unsigned __int16 a6,
        bool a7,
        bool a8)
{
  struct _EVENT_PROPERTY_INFO *v10; // rax
  int v11; // esi
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // r8
  ULONG v14; // ecx
  const wchar_t *v15; // rcx
  unsigned __int16 *v16; // rax
  int v17; // eax
  unsigned __int16 *v18; // rax

  if ( *a2 )
  {
    v10 = *a2 - 1;
    *a2 = v10;
    v10->nonStructType.InType = 6;
    *(_DWORD *)&v10->count = 131073;
  }
  --*a4;
  v11 = a6;
  v12 = 0;
  if ( a6 - *a5 > 0 )
    v12 = a6 - *a5;
  TraceLogging::MetadataReader::Utf16FromUtf8(*a3, v12, &a6, (char *)a1->lpVtbl);
  v13 = a6;
  if ( a7 )
  {
    v14 = *a5;
    if ( (int)(v14 + a6) <= v11 )
      (*a2)->NameOffset = v14;
  }
  v15 = L".Count";
  *a3 = (unsigned __int16 *)((char *)*a3 + v13 - 2);
  *a5 += v13 - 2;
  if ( a8 )
    v15 = L".Length";
  while ( 1 )
  {
    v17 = *a5 + 2;
    if ( !*v15 )
      break;
    if ( v17 <= v11 )
    {
      v16 = *a3;
      *v16 = *v15;
      *a3 = v16 + 1;
    }
    *a5 += 2;
    ++v15;
  }
  if ( v17 <= v11 )
  {
    v18 = *a3;
    *v18 = 0;
    *a3 = v18 + 1;
  }
  *a5 += 2;
}
