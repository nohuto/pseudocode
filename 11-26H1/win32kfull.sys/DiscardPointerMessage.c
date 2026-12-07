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
  __int64 v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // rax
  int v15; // [rsp+78h] [rbp+17h] BYREF
  _QWORD *v16; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int64 v17; // [rsp+88h] [rbp+27h] BYREF
  unsigned __int64 v18; // [rsp+90h] [rbp+2Fh] BYREF
  struct tagQMSG *v19; // [rsp+98h] [rbp+37h] BYREF
  unsigned int v20; // [rsp+D0h] [rbp+6Fh] BYREF
  int v21; // [rsp+E0h] [rbp+7Fh] BYREF

  v16 = 0LL;
  v20 = 0;
  v6 = *(_DWORD *)(a2 + 24);
  v17 = 0LL;
  v18 = 0LL;
  v15 = 1;
  v21 = 0;
  v19 = 0LL;
  v9 = xxxRetrievePointerInputMessage(
         a1,
         a3,
         v6,
         v6,
         0,
         1,
         &v15,
         (struct tagQMSG *)a2,
         (__int64 *)&v16,
         &v20,
         &v17,
         &v18,
         &v21,
         &v19);
  InputTraceLogging::Pointer::RetrieveMessage(a2, 1u, v9, v10);
  if ( a4 && v9 == 1 )
  {
    v12 = v16;
    *(_OWORD *)a4 = 0LL;
    *(_OWORD *)(a4 + 16) = 0LL;
    *(_OWORD *)(a4 + 32) = 0LL;
    if ( v12 )
    {
      v12 = (_QWORD *)*v12;
    }
    *(_QWORD *)a4 = v12;
    *(_DWORD *)(a4 + 8) = v20;
    *(_QWORD *)(a4 + 16) = v17;
    *(_QWORD *)(a4 + 24) = v18;
    *(_DWORD *)(a4 + 32) = *(_DWORD *)(a2 + 48);
    *(_QWORD *)(a4 + 36) = *(_QWORD *)(a2 + 52);
  }
  else if ( v9 == 2 )
  {
    return v9;
  }
  v13 = *(_QWORD *)(a1 + 464);
  if ( *(_QWORD *)(v13 + 104) == a2 )
  {
    *(_QWORD *)(v13 + 104) = 0LL;
  }
  DelQEntry(*(_QWORD *)(a1 + 464) + 40LL, a2, 1LL, v11);
  return v9;
}
