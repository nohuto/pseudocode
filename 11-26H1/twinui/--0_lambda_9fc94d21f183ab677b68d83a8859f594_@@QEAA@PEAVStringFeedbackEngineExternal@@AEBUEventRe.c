/*
 * XREFs of ??0_lambda_9fc94d21f183ab677b68d83a8859f594_@@QEAA@PEAVStringFeedbackEngineExternal@@AEBUEventRegistrationToken@@@Z @ 0x1801B4148
 * Callers:
 *     GetAssignedAccessTypeForUser_0 @ 0x18001CB78 (GetAssignedAccessTypeForUser_0.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x180050B40 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1800AFA20 (-_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateItemsFromContactFields@CallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801B81A0 (-_CreateItemsFromContactFields@CallContactActionControl@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?_CreateItemsFromContactFields@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801B82A0 (-_CreateItemsFromContactFields@EmailContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?_CreateItemsFromContactFields@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801B8360 (-_CreateItemsFromContactFields@MapContactActionControl@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801B8420 (-_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wi.c)
 *     ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHandler@@@Z @ 0x18021BA50 (-AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHa.c)
 *     ?AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEventHandler@@@Z @ 0x18021BB80 (-AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEvent.c)
 * Callees:
 *     <none>
 */

_lambda_9fc94d21f183ab677b68d83a8859f594_ *__fastcall _lambda_9fc94d21f183ab677b68d83a8859f594_::_lambda_9fc94d21f183ab677b68d83a8859f594_(
        _lambda_9fc94d21f183ab677b68d83a8859f594_ *this,
        struct StringFeedbackEngineExternal *a2,
        const struct EventRegistrationToken *a3)
{
  *(_QWORD *)this = a2;
  *((struct EventRegistrationToken *)this + 1) = (struct EventRegistrationToken)a3->value;
  return this;
}
