/*
 * XREFs of ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 * Callers:
 *     ClientEventCallback
 *     ClientLoadLibrary
 *     fnHkINLPCBTCREATESTRUCT
 *     SfnCOPYDATA
 *     SfnCOPYGLOBALDATA
 *     SfnIMECONTROL
 *     SfnINDEVICECHANGE
 *     SfnINLPCREATESTRUCT
 *     SfnINLPHELPINFOSTRUCT
 *     SfnINLPHLPSTRUCT
 *     SfnINLPMDICREATESTRUCT
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSTRING
 *     SfnINSTRINGNULL
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnPOWERBROADCAST
 *     SfnTOUCHHITTESTING
 *     xxxClientAddFontResourceW
 *     xxxClientExpandStringW
 *     xxxClientExtTextOutW
 *     xxxClientFindMnemChar
 *     xxxClientGetTextExtentPointW
 *     xxxClientLoadImage
 *     xxxClientLoadMenu
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 * Callees:
 *     ?FixupCaptureDataOffsets@@YAXPEAU_CAPTUREBUF@@PEAPEAXPEAE@Z
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall CaptureCallbackData(struct _CAPTUREBUF *a1, char *Source, size_t Length, void **a4)
{
  char *v8; // rdi
  char *v9; // rdx
  char *v10; // rcx

  if ( Source )
  {
    if ( (unsigned int)Length > *((_DWORD *)a1 + 1) )
    {
      return 2147483653LL;
    }
    v8 = (char *)*((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 4) )
    {
      v9 = (char *)*((_QWORD *)a1 + 2);
      if ( Source > v8 )
      {
        v9 = Source;
      }
      v10 = &v8[(unsigned int)Length];
      if ( &Source[(unsigned int)Length] < v10 )
      {
        v10 = &Source[(unsigned int)Length];
      }
      if ( v9 < v10 )
      {
        return 3221225496LL;
      }
    }
    *((_QWORD *)a1 + 2) = &v8[((unsigned int)Length + 7LL) & 0xFFFFFFFFFFFFFFF8uLL];
    RtlCopyVolatileMemory(v8, Source, (unsigned int)Length);
    FixupCaptureDataOffsets(a1, a4, (unsigned __int8 *)v8);
  }
  else
  {
    *a4 = 0LL;
  }
  return 0LL;
}
