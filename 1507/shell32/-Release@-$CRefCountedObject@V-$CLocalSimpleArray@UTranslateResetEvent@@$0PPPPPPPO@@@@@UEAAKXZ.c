/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ @ 0x1803AA440
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z @ 0x1803A6060 (--_G-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::`scalar deleting destructor'((void *)a1);
  return v1;
}
