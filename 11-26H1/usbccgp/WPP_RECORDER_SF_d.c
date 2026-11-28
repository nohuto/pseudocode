/*
 * XREFs of WPP_RECORDER_SF_d @ 0x14000A9BC
 * Callers:
 *     GetStringDescriptor @ 0x140001134 (GetStringDescriptor.c)
 *     SendSelectInterfaceUrb @ 0x14000185C (SendSelectInterfaceUrb.c)
 *     CompletionPdoSelectInterface @ 0x140002A70 (CompletionPdoSelectInterface.c)
 *     SetCompletionRoutine @ 0x140004A0C (SetCompletionRoutine.c)
 *     ParentIdleNotificationRequestComplete @ 0x140006100 (ParentIdleNotificationRequestComplete.c)
 *     PrepareParentFDOForRemove @ 0x140009DD4 (PrepareParentFDOForRemove.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x14000A730 (PrepareRemoteWakeNotificationIrp.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x14000AD78 (QueryUSBStackAndDeviceCapabilities.c)
 *     AllocateIdleIrp @ 0x14000ECE4 (AllocateIdleIrp.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x14000EDC4 (ValidateAndPopulateEndpointPriorities.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x14000F984 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     GetControllerSuffix @ 0x14001088C (GetControllerSuffix.c)
 *     DispatchPdoPnp @ 0x140011384 (DispatchPdoPnp.c)
 *     GetConfigValue @ 0x140012720 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x140012A8C (ParentCloseConfiguration.c)
 *     GetUniqueIdFromCSInterface @ 0x140013DBC (GetUniqueIdFromCSInterface.c)
 *     InstallMsOs20RegistryValues @ 0x140022184 (InstallMsOs20RegistryValues.c)
 *     ParentFindAltConfiguration @ 0x140022BC4 (ParentFindAltConfiguration.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x140022FC4 (IsMSOSCompatibleIDFlagSet.c)
 *     ProcessFunctionDescriptors @ 0x14002384C (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x140024480 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x140024B70 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x140024DC4 (GroupSubordinateInterfacesByUFD.c)
 *     USBC_RegisterWmi @ 0x140025230 (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1400253F8 (CreateStaticFunctionPDOs.c)
 *     GetMsExtendedConfigDescriptor @ 0x140025C58 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x140025FC4 (GetMsOs20DescriptorSet.c)
 *     GetMsOsFeatureDescriptor @ 0x1400262B4 (GetMsOsFeatureDescriptor.c)
 *     ParentFindOriginalConfiguration @ 0x14002640C (ParentFindOriginalConfiguration.c)
 *     ParentQueryForInterface @ 0x1400265F0 (ParentQueryForInterface.c)
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 *     GetConfigDescriptor @ 0x140027208 (GetConfigDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x140027420 (USBC_QueryKseDeviceFlags.c)
 *     GetParentFdoCapabilities @ 0x140027584 (GetParentFdoCapabilities.c)
 *     GetDeviceDescriptor @ 0x140027738 (GetDeviceDescriptor.c)
 *     SetFunctionHandleData @ 0x140027BEC (SetFunctionHandleData.c)
 *     UnregisterCompositeDevice @ 0x140027D28 (UnregisterCompositeDevice.c)
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 *     CallDriverSync @ 0x140028594 (CallDriverSync.c)
 *     QueryParentDeviceRelations @ 0x140028830 (QueryParentDeviceRelations.c)
 *     InvokeDeviceClassCallback @ 0x140028C0C (InvokeDeviceClassCallback.c)
 *     TryGetConfigDescriptor @ 0x140028FC4 (TryGetConfigDescriptor.c)
 *     RegisterCompositeDevice @ 0x140029C38 (RegisterCompositeDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029DC4 (IsFunctionRemoteWakeCapable.c)
 *     USBC_AddDevice @ 0x14002A170 (USBC_AddDevice.c)
 *     GetCapabilitiesFromRegistry @ 0x14002A858 (GetCapabilitiesFromRegistry.c)
 *     USBC_UnregisterWmi @ 0x14002CED0 (USBC_UnregisterWmi.c)
 *     SetPdoRegistryParameter @ 0x14002CF4C (SetPdoRegistryParameter.c)
 *     AllocateResourcesForFunctionSuspend @ 0x14002D5EC (AllocateResourcesForFunctionSuspend.c)
 *     InstallExtPropDesc @ 0x14002D910 (InstallExtPropDesc.c)
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 *     DriverEntry @ 0x14002F13C (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x14000A9BC
 * Reason: Hex-Rays returned no pseudocode for 0x14000A9BC
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000A9BC: mov     rax, rsp
 * 000000014000A9BF: mov     [rax+8], rbx
 * 000000014000A9C3: mov     [rax+10h], rbp
 * 000000014000A9C7: mov     [rax+18h], rsi
 * 000000014000A9CB: mov     [rax+20h], rdi
 * 000000014000A9CF: push    r14
 * 000000014000A9D1: sub     rsp, 40h
 * 000000014000A9D5: mov     ebp, r8d
 * 000000014000A9D8: mov     r14, rcx
 * 000000014000A9DB: mov     ebx, r8d
 * 000000014000A9DE: shr     rbx, 10h
 * 000000014000A9E2: movzx   esi, r9w
 * 000000014000A9E6: lea     r11d, [rbp-1]
 * 000000014000A9EA: movzx   edi, dl
 * 000000014000A9ED: mov     r10d, r11d
 * 000000014000A9F0: and     r11d, 1Fh
 * 000000014000A9F4: shr     r10, 5
 * 000000014000A9F8: lea     rax, [rbx+rbx*4]
 * 000000014000A9FC: and     r10d, 7FFh
 * 000000014000AA03: lea     rax, [r10+rax*4]
 * 000000014000AA07: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014000AA0E: mov     eax, [r10+rax*4+2Ch]
 * 000000014000AA13: bt      eax, r11d
 * 000000014000AA17: jb      short loc_14000AA6F
 * 000000014000AA19: mov     r9, [rsp+48h+arg_20]
 * 000000014000AA1E: lea     rax, [rsp+48h+arg_28]
 * 000000014000AA23: mov     [rsp+48h+var_10], 0
 * 000000014000AA2C: mov     r8d, ebp
 * 000000014000AA2F: mov     [rsp+48h+var_18], 4
 * 000000014000AA38: mov     edx, edi
 * 000000014000AA3A: mov     [rsp+48h+var_20], rax
 * 000000014000AA3F: mov     rcx, r14
 * 000000014000AA42: mov     word ptr [rsp+48h+var_28], si
 * 000000014000AA47: call    cs:__imp_WppAutoLogTrace
 * 000000014000AA4E: nop     dword ptr [rax+rax+00h]
 * 000000014000AA53: mov     rbx, [rsp+48h+arg_0]
 * 000000014000AA58: mov     rbp, [rsp+48h+arg_8]
 * 000000014000AA5D: mov     rsi, [rsp+48h+arg_10]
 * 000000014000AA62: mov     rdi, [rsp+48h+arg_18]
 * 000000014000AA67: add     rsp, 40h
 * 000000014000AA6B: pop     r14
 * 000000014000AA6D: retn
 * 000000014000AA6F: lea     rcx, [rbx+rbx*4]
 * 000000014000AA73: add     rcx, rcx
 * 000000014000AA76: cmp     [r10+rcx*8+29h], dil
 * 000000014000AA7B: jb      short loc_14000AA19
 * 000000014000AA7D: mov     rax, cs:pfnWppTraceMessage
 * 000000014000AA84: lea     rdx, [rsp+48h+arg_28]
 * 000000014000AA89: mov     r8, [rsp+48h+arg_20]
 * 000000014000AA8E: mov     r9d, esi
 * 000000014000AA91: mov     rcx, [r10+rcx*8+18h]
 * 000000014000AA96: mov     [rsp+48h+var_18], 0
 * 000000014000AA9F: mov     [rsp+48h+var_20], 4
 * 000000014000AAA8: mov     [rsp+48h+var_28], rdx
 * 000000014000AAAD: mov     edx, 2Bh ; '+'
 * 000000014000AAB2: call    _guard_dispatch_icall
 * 000000014000AAB7: jmp     loc_14000AA19
 */
