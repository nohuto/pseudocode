/*
 * XREFs of ?AllocateObject@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KK@Z
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@KHH@Z
 *     ??0DCMEMOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 * Callees:
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 *     EngSetLastError
 *     memset
 *     PALLOCMEM
 */

unsigned __int64 __fastcall AllocateObject(struct Gre::Base::SESSION_GLOBALS *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  BOOL v4; // edi
  size_t v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 *v9; // rax

  v3 = *((_DWORD *)a1 + 468);
  v4 = v3 && (_DWORD)a3 == v3;
  v5 = (unsigned int)(a2 + 160);
  if ( !v4 )
  {
    v5 = (unsigned int)a2;
  }
  if ( *((_DWORD *)a1 + (unsigned int)a3 + 532) >= (unsigned int)v5 )
  {
    v9 = Win32AllocateFromPagedLookasideListImpl(*((char **)a1 + (unsigned int)a3 + 235), a2, a3);
    v7 = (unsigned __int64)v9;
    if ( !v9 )
    {
      goto LABEL_7;
    }
    memset(v9, 0, v5);
    if ( v4 )
    {
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)(v5 + v7 - 160), 0LL);
    }
    *(_WORD *)(v7 + 14) = 128;
  }
  else
  {
    v6 = PALLOCMEM((unsigned int)v5, ((_DWORD)a3 << 24) + 808478791);
    v7 = v6;
    if ( !v6 )
    {
LABEL_7:
      EngSetLastError(8u);
      return 0LL;
    }
    if ( v4 )
    {
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)(v6 - 160 + (unsigned int)v5), 0LL);
    }
  }
  return v7;
}
