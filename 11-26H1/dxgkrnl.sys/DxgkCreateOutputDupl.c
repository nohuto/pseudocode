/*
 * XREFs of DxgkCreateOutputDupl
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsInLowBox@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkDestroyOutputDuplInternal
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCreateOutputDupl(volatile void *Source, __int64 a2)
{
  struct DXGPROCESS *Current; // rdi
  int v5; // ebx
  int v6; // r14d
  NTSTATUS v7; // eax
  BOOLEAN v8; // dl
  struct DXGGLOBAL *Global; // rax
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // r8
  BOOLEAN HasCapability[4]; // [rsp+50h] [rbp-88h] BYREF
  int v14; // [rsp+54h] [rbp-84h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-70h] BYREF
  struct _D3DKMT_CREATE_OUTPUTDUPL Destination; // [rsp+78h] [rbp-60h] BYREF

  Current = DXGPROCESS::GetCurrent((__int64)Source, a2);
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3515;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context.", 3515LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( (g_OutputDuplicationTestControl & 2) != 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = (*(__int64 (**)(void))(*((_QWORD *)Current + 11) + 232LL))();
  }
  v6 = 8 * (g_OutputDuplicationTestControl & 1);
  v14 = v6 | (v5 != 0 ? 4 : 0);
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)Current + 11) + 232LL))((unsigned int)-v5) && IsInLowBox() )
  {
    v14 = v6 | (v5 != 0 ? 6 : 2);
    HasCapability[0] = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"screenDuplication");
    v7 = RtlCapabilityCheck(0LL, &DestinationString, HasCapability);
    v8 = 0;
    if ( v7 >= 0 )
    {
      v8 = HasCapability[0];
    }
    if ( !v8 )
    {
      if ( !g_OSTestSigningEnabled || (g_OutputDuplicationTestControl & 1) == 0 )
      {
        return 3221225506LL;
      }
      v14 = v6 | (v5 != 0 ? 14 : 10);
    }
  }
  memset(&Destination, 0, sizeof(Destination));
  RtlCopyFromUser(&Destination, Source, 0x30uLL);
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (struct DXGGLOBAL *)((char *)Global + 305768), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
  v11 = DxgkCreateOutputDuplInternal(&Destination, (struct _D3DKMT_CREATE_OUTPUTDUPL_FLAGS *)&v14, v10);
  if ( v11 >= 0 )
  {
    if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 224LL))() )
    {
      v11 = -1073741790;
LABEL_19:
      *(_QWORD *)&DestinationString.Length = *(_QWORD *)&Destination.hAdapter;
      LODWORD(DestinationString.Buffer) = 0;
      DxgkDestroyOutputDuplInternal((__int64 *)&DestinationString, 1, v12);
      goto LABEL_20;
    }
    v14 |= 1u;
    v11 = DxgkCreateOutputDuplInternal(&Destination, (struct _D3DKMT_CREATE_OUTPUTDUPL_FLAGS *)&v14, v12);
    if ( v11 < 0 )
    {
      goto LABEL_19;
    }
  }
LABEL_20:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
  if ( v11 >= 0 )
  {
    RtlWriteULongToUser((_DWORD *)Source + 3, Destination.RequiredKeyedMutexCount);
  }
  return (unsigned int)v11;
}
