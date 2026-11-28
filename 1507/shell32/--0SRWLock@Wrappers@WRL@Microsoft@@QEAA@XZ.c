/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18026A9D8
 * Callers:
 *     ??0CVolumeInfoCache@@QEAA@XZ @ 0x1800AF05C (--0CVolumeInfoCache@@QEAA@XZ.c)
 *     ??0CExtrinsicPropertyStore@@QEAA@XZ @ 0x1800D9A70 (--0CExtrinsicPropertyStore@@QEAA@XZ.c)
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x18026A760 (--0CLauncherOptions@@QEAA@XZ.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x18026A814 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ??0?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A4E38 (--0-$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U-$InvokeModeOptions@$0-1@W.c)
 *     ??0CObservableItemCollection@@QEAA@XZ @ 0x1803A5210 (--0CObservableItemCollection@@QEAA@XZ.c)
 *     ??0CObservableItemCollectionSink@@QEAA@XZ @ 0x1803A5390 (--0CObservableItemCollectionSink@@QEAA@XZ.c)
 *     ??0CItemCommandBase@@QEAA@XZ @ 0x180470044 (--0CItemCommandBase@@QEAA@XZ.c)
 *     ??0CFileChunkMap@@QEAA@XZ @ 0x180474154 (--0CFileChunkMap@@QEAA@XZ.c)
 *     ??0CFilePlaceholderRemoteStream@@QEAA@XZ @ 0x180476270 (--0CFilePlaceholderRemoteStream@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18050E254 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase.c)
 *     ??0CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@QEAA@XZ @ 0x1805B7B94 (--0CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@QEAA@XZ.c)
 *     ??0RealTileDataLayerFactory@SharedStartModel@@QEAA@XZ @ 0x1805C0950 (--0RealTileDataLayerFactory@SharedStartModel@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(RTL_SRWLOCK *this)
{
  InitializeSRWLock(this);
  return this;
}
