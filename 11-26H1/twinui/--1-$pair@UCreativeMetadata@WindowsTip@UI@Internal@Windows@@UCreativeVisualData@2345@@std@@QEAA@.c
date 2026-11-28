/*
 * XREFs of ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@XZ @ 0x180325454
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x1803369DC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z.c)
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize_::_1_::dtor$1 @ 0x1803C94EF (_Windows--Internal--UI--WindowsTip--CWindowsTipPresenter--RuntimeClassInitialize_--_1_--dtor$1.c)
 * Callees:
 *     ??1CreativeVisualData@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x180325524 (--1CreativeVisualData@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>(
        Windows::Internal::UI::WindowsTip::CreativeMetadata *this)
{
  Windows::Internal::UI::WindowsTip::CreativeVisualData::~CreativeVisualData((Windows::Internal::UI::WindowsTip::CreativeMetadata *)((char *)this + 32));
  Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata(this);
}
