/*
 * XREFs of ?DiscardPointerMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@PEAUtagTHREADINFO@@PEAUtagQMSG@@PEAUtagWND@@PEAUtagMSG@@@Z
 * Callers:
 *     ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 * Callees:
 *     ?RetrieveMessage@Pointer@InputTraceLogging@@SAXPEBUtagQMSG@@_NW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@@Z
 *     DelQEntry
 *     xxxRetrievePointerInputMessage
 */

__int64 __fastcall DiscardPointerMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // r8d
  unsigned int v9; // esi
  __int64 v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // rax
  int v14; // [rsp+78h] [rbp+17h] BYREF
  _QWORD *v15; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int64 v16; // [rsp+88h] [rbp+27h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp+2Fh] BYREF
  struct tagQMSG *v18; // [rsp+98h] [rbp+37h] BYREF
  unsigned int v19; // [rsp+D0h] [rbp+6Fh] BYREF
  int v20; // [rsp+E0h] [rbp+7Fh] BYREF

  v15 = 0LL;
  v19 = 0;
  v6 = *(_DWORD *)(a2 + 24);
  v16 = 0LL;
  v17 = 0LL;
  v14 = 1;
  v20 = 0;
  v18 = 0LL;
  v9 = xxxRetrievePointerInputMessage(
         a1,
         a3,
         v6,
         v6,
         0,
         1,
         &v14,
         (struct tagQMSG *)a2,
         (__int64 *)&v15,
         &v19,
         &v16,
         &v17,
         &v20,
         &v18);
  InputTraceLogging::Pointer::RetrieveMessage(a2, 1u, v9, v10);
  if ( a4 && v9 == 1 )
  {
    v11 = v15;
    *(_OWORD *)a4 = 0LL;
    *(_OWORD *)(a4 + 16) = 0LL;
    *(_OWORD *)(a4 + 32) = 0LL;
    if ( v11 )
    {
      v11 = (_QWORD *)*v11;
    }
    *(_QWORD *)a4 = v11;
    *(_DWORD *)(a4 + 8) = v19;
    *(_QWORD *)(a4 + 16) = v16;
    *(_QWORD *)(a4 + 24) = v17;
    *(_DWORD *)(a4 + 32) = *(_DWORD *)(a2 + 48);
    *(_QWORD *)(a4 + 36) = *(_QWORD *)(a2 + 52);
  }
  else if ( v9 == 2 )
  {
    return v9;
  }
  v12 = *(_QWORD *)(a1 + 464);
  if ( *(_QWORD *)(v12 + 104) == a2 )
  {
    *(_QWORD *)(v12 + 104) = 0LL;
  }
  DelQEntry(*(_QWORD *)(a1 + 464) + 40LL, a2, 1);
  return v9;
}
