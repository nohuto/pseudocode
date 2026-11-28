/*
 * XREFs of ??$ReadFields@UPropertyCounter@?CC@??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?CC@??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@5@Z@@Z @ 0x1800C03DC
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800C0AF8 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x1800C06A8 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 */

__int64 __fastcall Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`34'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned short,unsigned short *,_EVENT_RECORD const *,unsigned long near * const volatile>(
        unsigned __int16 **this,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _BYTE *a6)
{
  unsigned __int16 *v8; // rcx
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // rcx
  unsigned __int64 v12; // r9
  unsigned int v13; // r8d
  char *v14; // rcx
  char v15; // si
  unsigned __int16 *v16; // rax
  __int64 v18; // r14
  unsigned __int16 *v19; // r13
  unsigned __int8 v20; // si
  bool i; // cf
  char v22; // cl
  char v23; // al
  char v24; // cl
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  Field v28; // [rsp+20h] [rbp-48h] BYREF
  char v29; // [rsp+28h] [rbp-40h]
  char v30; // [rsp+29h] [rbp-3Fh]

  v8 = *this;
  if ( (unsigned __int64)((char *)this[1] - (char *)v8) >= 2 )
  {
    v10 = *v8;
    v11 = v8 + 1;
    *this = v11;
    if ( v10 > 4u )
    {
      v12 = (unsigned __int64)v11 + v10 - 2;
      if ( v12 <= (unsigned __int64)this[1] )
      {
        *a2 = 0;
        v13 = 0;
        this[1] = (unsigned __int16 *)v12;
        do
        {
          v14 = (char *)*this;
          if ( (unsigned __int16 *)v12 == *this )
            return 1392LL;
          v15 = *v14;
          *this = (unsigned __int16 *)(v14 + 1);
          if ( v13 <= 0x15 )
          {
            *a2 |= (v15 & 0x7F) << (21 - v13);
            v13 += 7;
          }
        }
        while ( v15 < 0 );
        *(_QWORD *)a3 = v14 + 1;
        v16 = *this;
        while ( *(_BYTE *)v16 )
        {
          *this = (unsigned __int16 *)((char *)*this + 1);
          v16 = *this;
          if ( *this == this[1] )
            return 1392LL;
        }
        *this = (unsigned __int16 *)((char *)*this + 1);
        *(_WORD *)(a4 + 4) = -1;
        *(_BYTE *)a4 = 0;
        *(_BYTE *)(a4 + 3) = 0;
        *(_QWORD *)(a3 + 8) = 24LL;
        if ( *this == this[1] )
        {
          *(_WORD *)(a4 + 1) = 0;
          *a5 = 0;
          return 0LL;
        }
        *(_WORD *)(a4 + 1) = -32767;
        LOBYTE(v18) = 0;
        v19 = *this;
        v20 = 1;
        for ( i = *this < this[1]; i; i = *this < this[1] )
        {
          *(_WORD *)(a4 + 6LL * v20 + 4) = *(_WORD *)this - (_WORD)v19;
          if ( TraceLogging::MetadataReader::ReadField((TraceLogging::MetadataReader *)this, &v28) )
            return 1392LL;
          v22 = v29;
          if ( (v29 & 0x40) != 0 || (v23 = 0, (v29 & 0x1F) == 0xE) )
            v23 = 1;
          *a6 += (v23 != 0) + 1;
          *(_BYTE *)(a4 + 6LL * v20) = v18;
          --*(_BYTE *)(a4 + 6LL * (unsigned __int8)v18 + 2);
          if ( (v22 & 0x1F) == 0x18 && (v22 & 0x60) != 0x60 && (v24 = v30 & 0x7F, (v30 & 0x7F) != 0) )
          {
            *(_BYTE *)(a4 + 6LL * v20 + 1) = v20 + 1;
            *(_BYTE *)(a4 + 6LL * v20 + 2) = v24;
            if ( *(_BYTE *)(a4 + 6LL * (unsigned __int8)v18 + 1) == v20 )
            {
              *(_BYTE *)(a4 + 6LL * v20 + 3) = v20;
            }
            else
            {
              v25 = *(unsigned __int8 *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v18 + 1) + 3);
              *(_BYTE *)(a4 + 6LL * v20 + 3) = v25;
              *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6 * v25 + 2) + 3) = v20;
              *(_BYTE *)(a4 + 6 * v25 + 2) = v20;
            }
            LOBYTE(v18) = v20;
          }
          else
          {
            *(_BYTE *)(a4 + 6LL * v20 + 1) = 0;
            if ( *(_BYTE *)(a4 + 6LL * (unsigned __int8)v18 + 1) == v20 )
            {
              *(_BYTE *)(a4 + 6LL * v20 + 2) = v20;
              *(_BYTE *)(a4 + 6LL * v20 + 3) = v20;
            }
            else
            {
              v26 = *(unsigned __int8 *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v18 + 1) + 3);
              *(_BYTE *)(a4 + 6LL * v20 + 2) = *(_BYTE *)(a4 + 6 * v26 + 2);
              *(_BYTE *)(a4 + 6LL * v20 + 3) = v26;
              *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6 * v26 + 2) + 3) = v20;
              *(_BYTE *)(a4 + 6 * v26 + 2) = v20;
            }
            while ( (_BYTE)v18 )
            {
              v27 = 3LL * (unsigned __int8)v18;
              if ( *(_BYTE *)(a4 + 6LL * (unsigned __int8)v18 + 2) )
                break;
              v18 = *(unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v18);
              *(_BYTE *)(a4 + 2 * v27 + 2) = *(_BYTE *)(a4 + 6 * v18 + 1);
            }
          }
          ++v20;
        }
        if ( *this == this[1] )
        {
          *this = v19;
          *(_BYTE *)(a3 + 9) = 0x80 - *(_BYTE *)(a4 + 2);
          *a5 = v20;
          *(_BYTE *)(a4 + 2) = 0;
          return 0LL;
        }
      }
    }
  }
  return 1392LL;
}
