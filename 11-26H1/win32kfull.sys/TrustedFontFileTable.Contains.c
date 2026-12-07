/*
 * XREFs of ?Contains@TrustedFontFileTable@@SA_NPEBG@Z
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BG@@@QEAA@PEAUtagSILOGLOBALS@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

bool __fastcall TrustedFontFileTable::Contains(PCWSTR SourceString, __int64 a2)
{
  __int64 SiloGlobals; // rax
  __int64 v4; // rbx
  PVOID v5; // rax
  __int64 v6; // rbx
  bool v7; // di
  struct _GRETHREAD *v8; // rax
  bool v9; // zf
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  SiloGlobals = UserGetSiloGlobals(SourceString, a2);
  v4 = SiloGlobals;
  if ( !*(_QWORD *)(SiloGlobals + 16) )
  {
    return 0;
  }
  SEMOBJ<22>::SEMOBJ<22>(&v12, SiloGlobals);
  DestinationString = 0LL;
  RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v5 = RtlLookupElementGenericTableAvl(*(PRTL_AVL_TABLE *)(v4 + 24), &DestinationString);
  v6 = v12;
  v7 = v5 != 0LL;
  if ( v12 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"TrustedFontFileTable", v12);
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      v9 = (*(_QWORD *)v8 & 0xFFFFFFFFFFBFFFFFuLL) == 0;
      *(_QWORD *)v8 &= ~0x400000uLL;
      if ( v9 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v6);
  }
  return v7;
}
