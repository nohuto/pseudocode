/*
 * XREFs of ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ @ 0x1803EEB00
 * Callers:
 *     <none>
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueEventInvocation@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@UIInspectable@@@STAThreadPool@@SAJPEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@PEAUIInspectable@@W4TaskApartment@34@PEAX@Z @ 0x1803ECB68 (--$QueueEventInvocation@VCFileSavePickerUIBase@@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileSavePickerUIBase::OnFileNameChanged(
        CFileSavePickerUIBase *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const wchar_t *StringRawBuffer; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    string = 0LL;
    (*(void (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 1) + 80LL))((char *)this - 8, &string);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
      Template_z(v6, &Picker_FileSavePickerUI_FileNameChanged_Info, StringRawBuffer);
    }
    Windows::Internal::String::~String(&string);
  }
  return STAThreadPool::QueueEventInvocation<CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,IInspectable>(
           (__int64)this - 8,
           a2,
           a3,
           a4,
           v8);
}
