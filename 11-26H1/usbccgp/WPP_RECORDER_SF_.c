/*
 * XREFs of WPP_RECORDER_SF_ @ 0x140008434
 * Callers:
 *     ParentResetOrCyclePort @ 0x140001AF0 (ParentResetOrCyclePort.c)
 *     DispatchFdoDeviceControl @ 0x140002170 (DispatchFdoDeviceControl.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x140002290 (DispatchPdoUrbSelectConfiguration.c)
 *     UsbcDecrementPendingCount @ 0x140002E90 (UsbcDecrementPendingCount.c)
 *     DispatchPdoUrb @ 0x1400038C0 (DispatchPdoUrb.c)
 *     PretendToSubmitParentIdleIrp @ 0x140004F3C (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x14000521C (AllocateWorker.c)
 *     CheckParentIdleDpc @ 0x140005420 (CheckParentIdleDpc.c)
 *     CheckParentIdleWorker @ 0x140005AB0 (CheckParentIdleWorker.c)
 *     ParentIdleNotificationCallback @ 0x1400063F0 (ParentIdleNotificationCallback.c)
 *     DispatchPdoSetPower @ 0x140007274 (DispatchPdoSetPower.c)
 *     StartIdleTimer @ 0x14000822C (StartIdleTimer.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1400088B8 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     DispatchPdoWaitWake @ 0x140008FF4 (DispatchPdoWaitWake.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x140009B40 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     PrepareParentFDOForRemove @ 0x140009DD4 (PrepareParentFDOForRemove.c)
 *     BuildSelectConfigUrb @ 0x14000A360 (BuildSelectConfigUrb.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x14000D9C4 (QuerySelectiveSuspendRegistryFlag.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x14000E05C (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x14000EDC4 (ValidateAndPopulateEndpointPriorities.c)
 *     SubmitParentIdleIrp @ 0x14000FC80 (SubmitParentIdleIrp.c)
 *     GetFunctionMsOs20VendorRevision @ 0x14000FDF8 (GetFunctionMsOs20VendorRevision.c)
 *     GetControllerSuffix @ 0x14001088C (GetControllerSuffix.c)
 *     GetInterfaceList @ 0x14001107C (GetInterfaceList.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x140011834 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetChannelDescForInterface @ 0x140013B70 (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x140013CD4 (GetMediaSerialNumber.c)
 *     GetMsExtendedConfigDescriptor @ 0x140025C58 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x140025FC4 (GetMsOs20DescriptorSet.c)
 *     ParentFindOriginalConfiguration @ 0x14002640C (ParentFindOriginalConfiguration.c)
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 *     GetParentFdoCapabilities @ 0x140027584 (GetParentFdoCapabilities.c)
 *     ParentSelectConfiguration @ 0x140027914 (ParentSelectConfiguration.c)
 *     StopIdleTimer @ 0x140027F60 (StopIdleTimer.c)
 *     QueryParentDeviceRelations @ 0x140028830 (QueryParentDeviceRelations.c)
 *     CreateFunctionList @ 0x140028AC8 (CreateFunctionList.c)
 *     InvokeDeviceClassCallback @ 0x140028C0C (InvokeDeviceClassCallback.c)
 *     LegacyGroupInterfaces @ 0x14002945C (LegacyGroupInterfaces.c)
 *     FreeParentFDOResources @ 0x140029A28 (FreeParentFDOResources.c)
 *     USBC_AddDevice @ 0x14002A170 (USBC_AddDevice.c)
 *     GetDeviceText @ 0x14002AC38 (GetDeviceText.c)
 *     PdoGetStringDescriptor @ 0x14002B1B8 (PdoGetStringDescriptor.c)
 *     AppendInterfaceNumber @ 0x14002B704 (AppendInterfaceNumber.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x14002CCE4 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002CDAC (GetFunctionMsOs20FunctionSubset.c)
 *     AllocateResourcesForFunctionSuspend @ 0x14002D5EC (AllocateResourcesForFunctionSuspend.c)
 *     InstallExtPropDesc @ 0x14002D910 (InstallExtPropDesc.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x140008434
 * Reason: Hex-Rays returned no pseudocode for 0x140008434
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140008434: mov     rax, rsp
 * 0000000140008437: mov     [rax+8], rbx
 * 000000014000843B: mov     [rax+10h], rbp
 * 000000014000843F: mov     [rax+18h], rsi
 * 0000000140008443: mov     [rax+20h], rdi
 * 0000000140008447: push    r14
 * 0000000140008449: sub     rsp, 30h
 * 000000014000844D: mov     ebp, r8d
 * 0000000140008450: mov     r14, rcx
 * 0000000140008453: mov     ebx, r8d
 * 0000000140008456: shr     rbx, 10h
 * 000000014000845A: movzx   esi, r9w
 * 000000014000845E: lea     r11d, [rbp-1]
 * 0000000140008462: movzx   edi, dl
 * 0000000140008465: mov     r10d, r11d
 * 0000000140008468: and     r11d, 1Fh
 * 000000014000846C: shr     r10, 5
 * 0000000140008470: lea     rax, [rbx+rbx*4]
 * 0000000140008474: and     r10d, 7FFh
 * 000000014000847B: lea     rax, [r10+rax*4]
 * 000000014000847F: mov     r10, cs:WPP_GLOBAL_Control
 * 0000000140008486: mov     eax, [r10+rax*4+2Ch]
 * 000000014000848B: bt      eax, r11d
 * 000000014000848F: jb      short loc_1400084D4
 * 0000000140008491: mov     r9, [rsp+38h+arg_20]
 * 0000000140008496: mov     r8d, ebp
 * 0000000140008499: mov     [rsp+38h+var_10], 0
 * 00000001400084A2: mov     edx, edi
 * 00000001400084A4: mov     rcx, r14
 * 00000001400084A7: mov     word ptr [rsp+38h+var_18], si
 * 00000001400084AC: call    cs:__imp_WppAutoLogTrace
 * 00000001400084B3: nop     dword ptr [rax+rax+00h]
 * 00000001400084B8: mov     rbx, [rsp+38h+arg_0]
 * 00000001400084BD: mov     rbp, [rsp+38h+arg_8]
 * 00000001400084C2: mov     rsi, [rsp+38h+arg_10]
 * 00000001400084C7: mov     rdi, [rsp+38h+arg_18]
 * 00000001400084CC: add     rsp, 30h
 * 00000001400084D0: pop     r14
 * 00000001400084D2: retn
 * 00000001400084D4: lea     rcx, [rbx+rbx*4]
 * 00000001400084D8: add     rcx, rcx
 * 00000001400084DB: cmp     [r10+rcx*8+29h], dil
 * 00000001400084E0: jb      short loc_140008491
 * 00000001400084E2: mov     rax, cs:pfnWppTraceMessage
 * 00000001400084E9: mov     r9d, esi
 * 00000001400084EC: mov     r8, [rsp+38h+arg_20]
 * 00000001400084F1: mov     edx, 2Bh ; '+'
 * 00000001400084F6: mov     rcx, [r10+rcx*8+18h]
 * 00000001400084FB: mov     [rsp+38h+var_18], 0
 * 0000000140008504: call    _guard_dispatch_icall
 * 0000000140008509: jmp     short loc_140008491
 */
