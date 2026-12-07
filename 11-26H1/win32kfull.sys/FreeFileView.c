/*
 * XREFs of FreeFileView
 * Callers:
 *     ?vPFFC_Delete@PFFOBJ@@QEAAXPEAVPFFCLEANUP@@@Z
 * Callees:
 *     ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 *     ?Remove@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBI@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     ?vUnmapRemoteFonts@@YAXPEAUFONTFILEVIEW@@@Z
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 *     Feature_1717022011__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall FreeFileView(char *a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // r14
  __int64 v5; // rdx
  char *v6; // rsi
  char *i; // rdi
  char *v8; // rbp
  char *j; // rsi
  __int64 v10; // rdi
  struct NETWORKED_FONT_FILE_NODE *v11; // rdx
  char v12; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = (unsigned int)a2;
  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)&v12, v5);
  if ( *(_QWORD *)(v4 + 24152) )
  {
    v6 = &a1[8 * v2];
    for ( i = a1; i < v6; i += 8 )
    {
      v13 = *(_DWORD *)(*(_QWORD *)i + 64LL);
      NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::Remove(
        *(NSInstrumentation::CPlatformReaderWriterLock **)(v4 + 24152),
        &v13);
    }
  }
  Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v12, 0);
  v8 = &a1[8 * v2];
  for ( j = a1; j < v8; j += 8 )
  {
    v10 = *(_QWORD *)j;
    if ( (unsigned int)Feature_1717022011__private_IsEnabledDeviceUsageNoInline() && *(_QWORD *)(v10 + 120)
      || *(_QWORD *)(v10 + 88) )
    {
      vUnmapRemoteFonts((struct FONTFILEVIEW *)v10);
    }
    else
    {
      vUnreferenceFileviewSection((struct FILEVIEW *)v10, v11);
    }
  }
  Win32FreePool(a1);
}
