/*
 * XREFs of ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 * Callers:
 *     ?bSetupDefaultFlEntry@@YAHXZ
 *     ?CleanUpEUDC@@YAXXZ
 *     ?vInitializeFontAssocStatus@@YAXXZ
 *     bAddAllFlEntry
 *     bAddFlEntry
 *     bUnloadEudcFont
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0PffIterator@@QEAA@PEAVPFF@@@Z
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@IK@Z
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     ?iHash@@YAIPEBGI@Z
 *     memcmp
 */

_BOOL8 __fastcall PFTOBJ::bUnloadEUDCFont(PFTOBJ *this, unsigned __int16 *a2)
{
  BOOL v2; // edi
  int v4; // esi
  __int64 v5; // rax
  unsigned int v6; // r14d
  unsigned __int16 *v7; // rax
  const unsigned __int16 *v8; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r13
  unsigned int v13; // eax
  unsigned int v14; // r12d
  unsigned int v15; // r10d
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 i; // rcx
  char v19; // al
  __int64 v20[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF

  HIDWORD(v21) = HIDWORD(this);
  v2 = 0;
  v4 = 0;
  LODWORD(v21) = 0;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( a2[v5] );
  v6 = v5 + 1;
  if ( (unsigned int)(v5 + 1) > 0x1388000 )
  {
    return 0LL;
  }
  v7 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * v6);
  v8 = v7;
  if ( !v7 )
  {
    return 0LL;
  }
  cCapString(v7, a2, v6);
  v12 = *(_QWORD *)(W32GetSessionState(v11, v10) + 96);
  v20[0] = *(_QWORD *)(v12 + 20392);
  GreAcquireSemaphore<17,>(v12 + 4864);
  v13 = iHash(v8, *(_DWORD *)(v20[0] + 24));
  v14 = v13;
  if ( v13 >= v15 )
  {
    PffIterator::PffIterator((PffIterator *)&v21, 0LL);
    goto LABEL_17;
  }
  v16 = *(_QWORD *)(v20[0] + 8LL * v13 + 40);
  v21 = v16;
  v17 = v16;
  for ( i = v16; ; i = v17 )
  {
    if ( !v17 || (v4 |= 1u, v19 = 1, (*(_DWORD *)(i + 52) & 0x10000) == 0) )
    {
      v19 = 0;
    }
    if ( (v4 & 1) != 0 )
    {
      v4 &= ~1u;
    }
    if ( !v19 )
    {
      break;
    }
    v17 = *(_QWORD *)(v16 + 8);
    v16 = v17;
    v21 = v17;
  }
  while ( v16
       && ((*(_DWORD *)(v16 + 52) & 8) == 0
        || v6 != *(_DWORD *)(v16 + 32)
        || *(_DWORD *)(v16 + 36) != 1
        || memcmp(*(const void **)(v16 + 24), v8, 2LL * v6)
        || *(_DWORD *)(v16 + 48)) )
  {
    PffIterator::operator++(&v21);
LABEL_17:
    v16 = v21;
  }
  if ( v16 )
  {
    v2 = PFTOBJ::bUnloadWorkhorse((PFTOBJ *)v20, (struct PFF *)v16, v14, 0);
  }
  else
  {
    GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
      GreReleaseSemaphoreExclusiveInternal,
      *(_QWORD *)(v12 + 20320));
  }
  FreeTmpBuffer((__int64)v8);
  return v2;
}
