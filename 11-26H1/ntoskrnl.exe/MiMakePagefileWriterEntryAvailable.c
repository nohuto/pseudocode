/*
 * XREFs of MiMakePagefileWriterEntryAvailable
 * Callers:
 *     MiModifiedWriterWakeMdls
 *     MiModwriterFillMdl
 *     MiPageFileNoFreeSpace
 *     MiWriteComplete
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MiMakePagefileWriterEntryAvailable(_QWORD *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  _QWORD *result; // rax

  v1 = a1[7];
  v2 = v1 + 1048;
  if ( _bittest16((const signed __int16 *)(a1[8] + 172LL), 0xBu) )
  {
    result = *(_QWORD **)v2;
    if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 )
    {
LABEL_3:
      __fastfail(3u);
    }
    *a1 = result;
    a1[1] = v2;
    result[1] = a1;
    *(_QWORD *)v2 = a1;
  }
  else
  {
    result = *(_QWORD **)(v1 + 1056);
    if ( *result != v2 )
    {
      goto LABEL_3;
    }
    *a1 = v2;
    a1[1] = result;
    *result = a1;
    *(_QWORD *)(v1 + 1056) = a1;
  }
  return result;
}
