/*
 * XREFs of ?ProbeAndReadIFIMETRICS@@YAPEAU_IFIMETRICS@@PEAU1@H_K@Z
 * Callers:
 *     ?UMPDDrvQueryFont@@YAPEAU_IFIMETRICS@@PEAUDHPDEV__@@_KKPEAK@Z
 * Callees:
 *     ?IsValidIFIMETRICS@@YA_NPEBU_IFIMETRICS@@K@Z
 *     PALLOCMEM
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 */

struct _IFIMETRICS *__fastcall ProbeAndReadIFIMETRICS(struct _IFIMETRICS *Source, int a2, unsigned __int64 a3)
{
  unsigned int ULongFromUser; // edi
  struct _IFIMETRICS *v7; // rax
  struct _IFIMETRICS *v8; // rbx

  if ( a3 < 0xC0 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    ProbeForRead(Source, 1uLL, 4u);
    ULongFromUser = RtlReadULongFromUser(&Source->cjThis);
  }
  else
  {
    ULongFromUser = Source->cjThis;
  }
  if ( a2 )
  {
    ProbeForRead(Source, ULongFromUser, 4u);
  }
  if ( ULongFromUser < 0xC0 )
  {
    return 0LL;
  }
  if ( ULongFromUser > a3 )
  {
    return 0LL;
  }
  if ( ULongFromUser > 0x2710000 )
  {
    return 0LL;
  }
  v7 = (struct _IFIMETRICS *)PALLOCMEM(ULongFromUser, 1886221639LL);
  v8 = v7;
  if ( !v7 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    RtlCopyFromUser(v7, Source, ULongFromUser);
  }
  else
  {
    RtlCopyVolatileMemory(v7, Source, ULongFromUser);
  }
  if ( !IsValidIFIMETRICS(v8, ULongFromUser) )
  {
    Win32FreePool(v8);
    return 0LL;
  }
  return v8;
}
