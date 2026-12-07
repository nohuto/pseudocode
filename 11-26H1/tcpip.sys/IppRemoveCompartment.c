/*
 * XREFs of IppRemoveCompartment
 * Callers:
 *     IppCleanupCompartmentManager
 *     IppDereferenceCompartmentInterfaceSetUnderLock
 * Callees:
 *     IppDereferenceCompartment
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall IppRemoveCompartment(_QWORD *Context)
{
  char *v1; // rax
  __int64 v3; // rdx
  char **v4; // rcx
  __int64 v5; // rax

  v1 = (char *)(Context + 6);
  v3 = Context[6];
  if ( *(_QWORD **)(v3 + 8) != Context + 6 || (v4 = (char **)Context[7], *v4 != v1) )
  {
    __fastfail(3u);
  }
  v5 = Context[5];
  *v4 = (char *)v3;
  *(_QWORD *)(v3 + 8) = v4;
  --*(_DWORD *)(v5 + 19864);
  *((_BYTE *)Context + 64) |= 1u;
  if ( (unk_140236823 & 0x10) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(Context[5] + 28LL),
      0,
      0);
  }
  IppDereferenceCompartment(Context);
}
