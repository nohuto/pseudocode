/*
 * XREFs of FseWskRegister @ 0x1401C0394
 * Callers:
 *     PtSocketClientInitialize @ 0x1401BCF90 (PtSocketClientInitialize.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 */

__int64 __fastcall FseWskRegister(struct _WSK_CLIENT_NPI *a1)
{
  struct _WSK_REGISTRATION *v1; // rdi
  struct _WSK_REGISTRATION *v2; // rdx
  NTSTATUS v3; // eax
  unsigned int v4; // ebx

  v1 = (struct _WSK_REGISTRATION *)gPtClientGlobals;
  v2 = (struct _WSK_REGISTRATION *)gPtClientGlobals;
  a1->ClientContext = 0LL;
  a1->Dispatch = (const WSK_CLIENT_DISPATCH *)&gWskClientDispatch;
  v3 = WskRegister(a1, v2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    g_WskRegistered = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids, v3);
    if ( g_WskRegistered )
      WskDeregister(v1);
  }
  return v4;
}
