/*
 * XREFs of ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x1800C06A8
 * Callers:
 *     ??$ReadFields@UPropertyCounter@?CC@??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?CC@??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@5@Z@@Z @ 0x1800C03DC (--$ReadFields@UPropertyCounter@-CC@--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_E.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800C0AF8 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadField(struct FieldVtbl **this, struct Field *a2)
{
  struct FieldVtbl *v4; // rax
  struct FieldVtbl *v5; // rcx
  bool v6; // zf
  unsigned int v7; // r10d
  struct FieldVtbl *v8; // rcx
  char QueryInterface; // r11
  int v10; // eax
  signed __int64 lpVtbl_low; // rdx

  a2->lpVtbl = *this;
  v4 = *this;
  while ( LOBYTE(v4->QueryInterface) )
  {
    *this = (struct FieldVtbl *)((char *)*this + 1);
    v4 = *this;
    if ( *this == this[1] )
      return 1392LL;
  }
  *this = (struct FieldVtbl *)((char *)*this + 1);
  v5 = *this;
  if ( this[1] != v5 )
  {
    LOBYTE(a2[1].lpVtbl) = v5->QueryInterface;
    *this = (struct FieldVtbl *)((char *)*this + 1);
    v6 = SLOBYTE(a2[1].lpVtbl) >= 0;
    HIDWORD(a2[1].lpVtbl) = 0;
    if ( v6 )
    {
      BYTE1(a2[1].lpVtbl) = 0;
    }
    else
    {
      if ( this[1] == *this )
        return 1392LL;
      BYTE1(a2[1].lpVtbl) = (*this)->QueryInterface;
      *this = (struct FieldVtbl *)((char *)*this + 1);
      if ( SBYTE1(a2[1].lpVtbl) < 0 )
      {
        HIDWORD(a2[1].lpVtbl) = 0;
        v7 = 0;
        do
        {
          v8 = *this;
          if ( this[1] == *this )
            return 1392LL;
          QueryInterface = (char)v8->QueryInterface;
          *this = (struct FieldVtbl *)((char *)&v8->QueryInterface + 1);
          if ( v7 <= 0x15 )
          {
            HIDWORD(a2[1].lpVtbl) |= (QueryInterface & 0x7F) << (21 - v7);
            v7 += 7;
          }
        }
        while ( QueryInterface < 0 );
      }
    }
    v10 = (__int64)a2[1].lpVtbl & 0x60;
    WORD1(a2[1].lpVtbl) = 0;
    if ( v10 == 32 )
    {
      if ( (unsigned __int64)((char *)this[1] - (char *)*this) >= 2 )
      {
        WORD1(a2[1].lpVtbl) = (*this)->QueryInterface;
        *this = (struct FieldVtbl *)((char *)*this + 2);
        if ( ((__int64)a2[1].lpVtbl & 0x7F) != 0x20 )
          return 0LL;
        if ( WORD1(a2[1].lpVtbl) <= 0x7Fu )
        {
          BYTE1(a2[1].lpVtbl) = BYTE2(a2[1].lpVtbl);
          LOBYTE(a2[1].lpVtbl) = 24;
          WORD1(a2[1].lpVtbl) = 0;
          return 0LL;
        }
      }
    }
    else
    {
      if ( v10 != 96 )
        return 0LL;
      if ( (unsigned __int64)((char *)this[1] - (char *)*this) < 2 )
        return 1392LL;
      LOWORD(a2[3].lpVtbl) = (*this)->QueryInterface;
      *this = (struct FieldVtbl *)((char *)*this + 2);
      if ( !LOWORD(a2[3].lpVtbl) )
        return 0LL;
      lpVtbl_low = LOWORD(a2[3].lpVtbl);
      a2[2].lpVtbl = *this;
      if ( (char *)this[1] - (char *)*this >= lpVtbl_low )
      {
        *this = (struct FieldVtbl *)((char *)*this + lpVtbl_low);
        return 0LL;
      }
    }
  }
  return 1392LL;
}
